#include <stdio.h>
#include "lexer.h"
#include "parser.h"
#include "utils.h"
#include "ad.h"


int main() {
    /*char *source = loadFile("testlex.c"); 
    Token *toke = tokenize(source);      
    showTokens(toke);            
    */

    char *source = loadFile("testad.c");
    Token *tokens = tokenize(source); 
    parse(tokens); 
    

    printf("Sintaxa este corecta.\n");
    return 0;
}
