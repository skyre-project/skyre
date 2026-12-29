// name: hkbCompiledExpressionSet::getNextOperatorToken  // src: FO4_PDB (hkbCompiledExpressionSet::getNextOperatorToken, obj order: same position between paired neighbours, sim 0.80)
// sub_140b21490: expression lexer operator tokenizer
#include "types/hkbCompiledExpressionSet.h"
#include <stdint.h>

extern "C" bool hkbCompiledExpressionSet_isTokenFunction(void* exprSet, int tokenValue);  // 140b21a10
extern "C" int hkbCompiledExpressionSet_getFunctionArgumentCount(void* a1, int op);  // 140b21ae0

namespace {
struct Token {
    uint32_t pad0;
    uint8_t type;
    int8_t op;
};
}  // namespace

extern "C" bool sub_140b21490(hkbCompiledExpressionSet* self, const char** expression, Token* token, int* currIndex, const Token* previousToken) {
    int idx = *currIndex;
    const char* str = *expression;
    switch (str[idx]) {
    case '!':
        if (str[idx + 1] == '=') {
            token->op = 0x15;
            ++*currIndex;
        } else {
            token->op = 2;
        }
        break;
    case '*':
        token->op = 0x0E;
        break;
    case '/':
        token->op = 0x0F;
        break;
    case '%':
        token->op = 0x20;
        break;
    case '+': {
        uint8_t prevType = previousToken->type;
        if (prevType != 0 &&
            (prevType != 1 || (hkbCompiledExpressionSet_isTokenFunction(self, previousToken->op) && hkbCompiledExpressionSet_getFunctionArgumentCount(self, previousToken->op) == 0)) &&
            prevType != 4 && prevType != 6) {
            token->op = 0x10;
        } else {
            token->op = 4;
        }
        break;
    }
    case '-': {
        uint8_t prevType = previousToken->type;
        if (prevType != 0 &&
            (prevType != 1 || (hkbCompiledExpressionSet_isTokenFunction(self, previousToken->op) && hkbCompiledExpressionSet_getFunctionArgumentCount(self, previousToken->op) == 0)) &&
            prevType != 4 && prevType != 6) {
            token->op = 0x11;
        } else {
            token->op = 3;
        }
        break;
    }
    case '|':
        if (str[idx + 1] == '|') {
            token->op = 0x12;
            ++*currIndex;
            break;
        }
        return false;
    case '&':
        if (str[idx + 1] == '&') {
            token->op = 0x13;
            ++*currIndex;
            break;
        }
        return false;
    case '=':
        if (str[idx + 1] == '=') {
            token->op = 0x14;
            ++*currIndex;
            break;
        }
        return false;
    case '<':
        if (str[idx + 1] == '=') {
            token->op = 0x18;
            ++*currIndex;
        } else {
            token->op = 0x16;
        }
        break;
    case '>':
        if (str[idx + 1] == '=') {
            token->op = 0x19;
            ++*currIndex;
        } else {
            token->op = 0x17;
        }
        break;
    default:
        break;
    }
    token->type = 1;
    ++*currIndex;
    return true;
}
