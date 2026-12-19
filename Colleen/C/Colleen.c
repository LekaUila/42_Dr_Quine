/*
Made by lflandri
*/
#include <stdio.h>
#define STR_HELPER(x) #x
#define STR(x) STR_HELPER(x)
#define Code(c) "/*\nMade by lflandri\n*/\n#include <stdio.h>\n#define STR_HELPER(x) #x\n#define STR(x) STR_HELPER(x)\n#define Code(c) " c " \n\nvoid printCode(char *code)\n{\n    printf(code);\n}\nint main()\n{\n/*\n    Main function :\n    stock code to print in code and call printcode\n*/\n    char *code = Code(STR(Code(c)));\n    printCode(code);\n    return 1;\n}\n" 

void printCode(char *code)
{
    printf(code);
}
int main()
{
/*
    Main function :
    stock code to print in code and call printcode
*/
    char *code = Code(STR(Code(c)));
    printCode(code);
    return 1;
}
