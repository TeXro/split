#include <stdlib.h>
#include <stdio.h>

int ispace(char c)
{
    return (c == ' ' || c >= 7 && c <= 13);
}

int text_len(char *s)
{
    int len;

    if(!s || !*s)
        return 0;
    len = 0;
    while (s[len])
    {
        if(ispace(s[len]))
            break ;
        len++;
    }
    return len;
}

char *text(char **s)
{
    char    *res;
    int len;
    if(!s || !*s || !**s)
        return NULL;
    while (ispace(**s))
        *s += 1;  
    len = text_len(*s);
    res = malloc(len + 1);
    len = 0;
    while (**s)
    {
        if (ispace(**s))
            break ;
        res[len] = **s;
        *s += 1;
        len++;
    }
    res[len] = '\0';
    return res;
}

int    countw(char *s)
{
    int w;

    if(!s || !*s)
        return 0;
    w = 1;
    while (*s)
    {
        if(ispace(*s))
        {
            while (ispace(*s))
                s++;
            w += (*s != '\0');
        }
        s++;
    }
    return w;
}

char **ft_split(char *s)
{
    char    **res;
    int i;

    if(!s || !*s)
        return NULL;
    while (ispace(*s))
        s++;
    i = countw(s);
    printf("words=%d\n", i);
    res = malloc(sizeof(char *) * (i + 1));
    i = 0;
    while (*s)
    {
        res[i] = text(&s);
        if(!res[i])
            break ;
        i++;
    }
    res[i] = NULL;
    return res;
}

int main()
{
    char **arr =  ft_split("ZIAD ZIN  1337                                                          abder");
   
    while (*arr)
    {
       printf(">%s\n", *arr);
       arr++;
    }
    
}