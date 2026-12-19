/*
Made by lflandri
*/
#include <stdio.h>
#define STR_HELPER(x) #x
#define STR(x) STR_HELPER(x)
#define CODE(c) int main(){char *code = c "(" STR(c) ")\n";FILE *to_write = fopen("Grace_kid.c", "w");if (!to_write){return 1;}fprintf(to_write, code);if (fclose(to_write)){return 1;}return 0;}

CODE("/*\nMade by lflandri\n*/\n#include <stdio.h>\n#define STR_HELPER(x) #x\n#define STR(x) STR_HELPER(x)\n#define CODE(c) int main(){char *code = c \"(\" STR(c) \")\\n\";FILE *to_write = fopen(\"Grace_kid.c\", \"w\");if (!to_write){return 1;}fprintf(to_write, code);if (fclose(to_write)){return 1;}return 0;}\n\nCODE")
