#include <unistd.h>
/*
Made by lflandri
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define STR_HELPER(x) #x
#define STR(x) STR_HELPER(x)
#define Code(nb, c) "/*\nMade by lflandri\n*/\n#include <stdio.h>\n#include <stdlib.h>\n#include <string.h>\n#define STR_HELPER(x) #x\n#define STR(x) STR_HELPER(x)\n#define Code(nb, c) " c " \n\nvoid	*ft_memcpy(void *dest, const void *src, size_t n)\n{\n	unsigned char	*dest_bis;\n	unsigned char	*src_bis;\n    size_t i_d = 0;\n    size_t i_s = 0;\n\n	if (!dest && !src)\n		return (dest);\n	src_bis = (unsigned char *) src;\n	dest_bis = (unsigned char *) dest;\n    int count = 0;\n	while (i_s != n)\n	{\n		*(dest_bis + i_d) = *(src_bis + i_s);\n        if (src_bis[i_s] == 37)\n        {\n            if ( count < 10)\n            {\n                dest_bis[i_d + 1] = 37;\n                i_d +=1;\n            }\n            count++;\n        }\n        i_s++;\n        i_d++;\n	}\n	return (dest);\n}\n\nint main(){\n    int decrement = " nb ";\n    char *code = Code(\"%%i\", STR(Code(nb, c)));\n    char *file_name = malloc(13 * sizeof(char));\n    char *command = malloc(((strlen(code)) + 11) * sizeof(char));\n    if (!file_name || !command)\n    {\n        printf(\"erreur_alloc\");\n        free(file_name);\n        free(command);\n        return 1;\n    }\n    snprintf(file_name, (size_t)13, \"Sully_%%i.c\", decrement);\n    FILE *to_write = fopen(file_name, \"w\");\n    if (!to_write)\n    {\n        printf(\"erreur_open\");\n        free(file_name);\n        free(command);\n        return 1;\n    }\n    ft_memcpy(command, code, strlen(code) + 1);\n    fprintf(to_write, command, decrement - 1);\n    if (fclose(to_write))\n    {\n        printf(\"erreur_close\");\n        free(file_name);\n        free(command);\n        return 1;\n    }\n    if (decrement == 0)\n    {\n        free(file_name);\n        free(command);\n        return 0;\n    }\n    snprintf(command, (size_t)40, \"gcc Sully_%%i.c -o Sully_%%i && ./Sully_%%i\", decrement, decrement, decrement);\n    int er = system(command);\n    free(file_name);\n    free(command);\n    if (er) return 1;\n    return 0;\n}\n" 

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*dest_bis;
	unsigned char	*src_bis;
    size_t i_d = 0;
    size_t i_s = 0;

	if (!dest && !src)
		return (dest);
	src_bis = (unsigned char *) src;
	dest_bis = (unsigned char *) dest;
    int count = 0;
	while (i_s != n)
	{
		*(dest_bis + i_d) = *(src_bis + i_s);
        if (src_bis[i_s] == 37)
        {
            if ( count < 10)
            {
                dest_bis[i_d + 1] = 37;
                i_d +=1;
            }
            count++;
        }
        i_s++;
        i_d++;
	}
	return (dest);
}

int main(){
    int decrement = 5;
    char *code = Code("%i", STR(Code(nb, c)));
    char *file_name = malloc(13 * sizeof(char));
    char *command = malloc(((strlen(code)) + 11) * sizeof(char));
    if (!file_name || !command)
    {
        printf("erreur_alloc");
        free(file_name);
        free(command);
        return 1;
    }
    snprintf(file_name, (size_t)13, "Sully_%i.c", decrement);
    FILE *to_write = fopen(file_name, "w");
    if (!to_write)
    {
        printf("erreur_open");
        free(file_name);
        free(command);
        return 1;
    }
    ft_memcpy(command, code, strlen(code) + 1);
    fprintf(to_write, command, decrement - 1);
    if (fclose(to_write))
    {
        printf("erreur_close");
        free(file_name);
        free(command);
        return 1;
    }
    if (decrement == 0)
    {
        free(file_name);
        free(command);
        return 0;
    }
    snprintf(command, (size_t)40, "gcc Sully_%i.c -o Sully_%i && ./Sully_%i", decrement, decrement, decrement);
    int er = system(command);
    free(file_name);
    free(command);
    if (er) return 1;
    return 0;
}
