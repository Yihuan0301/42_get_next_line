/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yihzhang <yihzhang@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:10:21 by yihzhang          #+#    #+#             */
/*   Updated: 2026/01/12 22:32:18 by yihzhang         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# include <fcntl.h>      // open, O_RDONLY, O_CREAT, O_TRUNC, ...
# include <unistd.h>     // read, write, close
# include <stdio.h>   //printf
# include <stdlib.h>  //malloc

typedef struct s_list
{
	char			*content;
	struct s_list	*next;
}				t_list_gnl;

t_list_gnl	*ft_lastnode(t_list_gnl *list);
void		ft_addback(t_list_gnl **list, char *buf);
int			ft_found_newline(t_list_gnl *list);
void		create_list(t_list_gnl	**list, int fd);
int			ft_get_linelen(t_list_gnl *list);
char		*list_to_line(t_list_gnl *list);
void		ft_free(t_list_gnl **list, t_list_gnl *clean_node, char *buf);
void		initialize_list(t_list_gnl **list);
char		*get_next_line(int fd);

#endif