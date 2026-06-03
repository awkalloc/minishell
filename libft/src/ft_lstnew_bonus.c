#include "../includes/libft.h"

t_list	*ft_lstnew_b(void *content, int len)
{
	t_list	*liste;

	liste = (t_list *)malloc(sizeof(t_list));
	if (!liste)
		return (NULL);
	liste->content = content;
	liste->next = NULL;
	liste->len = len;
	return (liste);
}
