/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yihzhang <yihzhang@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 15:26:44 by yihzhang          #+#    #+#             */
/*   Updated: 2026/01/12 22:31:47 by yihzhang         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

t_list_gnl	*ft_lastnode(t_list_gnl *list)
{
	if (list == NULL)
		return (NULL);
	while (list->next)
		list = list->next;
	return (list);
}

void	ft_addback(t_list_gnl **list, char *buf)
{
	t_list_gnl	*last_node;
	t_list_gnl	*new_node;

	if (!list || !buf)
		return ;
	new_node = malloc(sizeof(t_list_gnl));
	if (!new_node)
	{
		free(buf);
		return ;
	}
	new_node->content = buf;
	new_node->next = NULL;
	if (*list == NULL)
		*list = new_node;
	else
	{
		last_node = ft_lastnode (*list);
		last_node->next = new_node;
	}
}

int	ft_found_newline(t_list_gnl *list)
{
	ssize_t	i;

	while (list)
	{
		i = 0;
		while (i < BUFFER_SIZE && list->content[i])
		{
			if (list->content[i] == '\n')
				return (1);
			i++;
		}
		list = list->next;
	}
	return (0);
}

int	ft_get_linelen(t_list_gnl *list)
{
	ssize_t	i;
	ssize_t	str_len;

	if (!list)
		return (0);
	str_len = 0;
	while (list)
	{
		i = 0;
		while (list->content[i])
		{
			if (list->content[i] == '\n')
			{
				str_len++;
				return (str_len);
			}
			i++;
			str_len++;
		}
		list = list->next;
	}
	return (str_len);
}

void	ft_free(t_list_gnl **list, t_list_gnl *clean_node, char *buf)
{
	t_list_gnl	*temp;

	if (*list == NULL)
		return ;
	while (*list)
	{
		temp = (*list)->next;
		free((*list)->content);
		free(*list);
		*list = temp;
	}
	*list = NULL;
	if (clean_node)
	{	
		if (clean_node->content[0])
		*list = clean_node;
		else
		{
			free(buf);
			free(clean_node);
		}
	}
}
