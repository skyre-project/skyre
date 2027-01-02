// name: hkbCompiledExpressionSet::getNextToken  // src: LE_MAP (?getNextToken@hkbCompiledExpressionSet@@AAE_NABVhkStringBuf@@AAUToken@1@AAHPAV?$hkStringMap@HUhkContainerHeapAllocator@@@@3ABU31@@Z, matched by unique string "Invalid token (%s) in expression %s")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b21150: hkbCompiledExpressionSet tokenizer step: skip spaces, then classify the token at the cursor (paren, comma, operator, number/variable lookup, else "Invalid token" error).
#include "types/hkMemoryAllocator.h"
#include "types/hkbCompiledExpressionSetToken.h"
#include "types/hkError.h"
#include "types/hkbCompiledExpressionSet.h"
#include "types/Struct_140b21150.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkString_strStr(const char* haystack, const char* needle);  // 140aa5af0
extern "C" bool hkbCompiledExpressionSet_getNextOperatorToken(void* self, const char** expression, char* token, int* currIndex, const char* previousToken);  // 140b21490
extern "C" char hkbCompiledExpressionSet_getNextNumberToken(void* self, Struct_140b21150* expression, void* token, int* currIndex);  // 140b217f0
extern "C" char hkbCompiledExpressionSet_getNextFunctionOperatorToken(void* self, Struct_140b21150* expression, char* token, int* currIndex);  // 140b21700
extern "C" bool hkbCompiledExpressionSet_isNextCharacterOperand(void* a1, Struct_140b21150* a2, int a3);  // 140b21940
extern "C" char* hkStringBuf_ctor_ad4d0(char* self, const void* source, int length);  // 140aad4d0
extern "C" int hkCachedHashMap_getWithDefault(void* a, const char* s, unsigned long long n);  // 140ab5ab0
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40

extern "C" const char* DAT_1420c25b0;
extern "C" const char* DAT_1420c25b8;
extern "C" char DAT_1420bce00[];
extern "C" char* DAT_14325a898;

namespace {
struct HkStringBuf {  // 0x90 bytes: ptr, size, capacity|flags, inline storage
    char* p;
    int len;
    unsigned cap;
    char inl[0x80];
};
struct Str {  // 16 bytes
    const char* p;
    int len;
    int cap;
};
inline void freeMem(char* ptr, unsigned n) {
    void** vt = *(void***)hkContainerTempAllocator_s_alloc;
    ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(ptr, n);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140b21150(hkbCompiledExpressionSet* self, Struct_140b21150* expression, hkbCompiledExpressionSetToken* token, int* currIndex, char* varNameToIdMap, char* characterPropertyNameToIdMap, const char* previousToken) {
    int nextIndex;
    if (*currIndex < expression->textSize - 1) {
        do {
            long long position = *currIndex;
            if (*(char*)(position + (long long)expression->expressionText) != 0x20)
                break;
            nextIndex = (int)position + 1;
            *currIndex = nextIndex;
        } while (nextIndex < expression->textSize - 1);
    }
    long long tokenStart = *currIndex;
    if ((int)tokenStart > expression->textSize - 2)
        return 0;
    char SubStr[2];
    SubStr[0] = *(char*)(tokenStart + (long long)expression->expressionText);
    SubStr[1] = 0;
    if (SubStr[0] == 0x28) {
        token->type = 4;
        ++*currIndex;
        return 1;
    }
    if (SubStr[0] == 0x29) {
        token->type = 5;
        ++*currIndex;
        return 1;
    }
    if (hkString_strStr(hkbCompiledExpressionSet_OPERATORS, SubStr))
        return hkbCompiledExpressionSet_getNextOperatorToken(self, (const char**)expression, (char*)token, currIndex, previousToken);
    if (SubStr[0] == 0x2C) {
        token->type = 6;
        ++*currIndex;
        return 1;
    }
    if (hkString_strStr(DAT_1420c25b8, SubStr))
        return hkbCompiledExpressionSet_getNextNumberToken(self, expression, token, currIndex);
    if (hkbCompiledExpressionSet_getNextFunctionOperatorToken(self, expression, (char*)token, currIndex))
        return 1;
    int index = 1;
    int i = 1;
    for (; hkbCompiledExpressionSet_isNextCharacterOperand(self, expression, *currIndex + index); ++index) {
        if (*(char*)(*currIndex + index + (long long)expression->expressionText) != 0x20)
            i = index + 1;
    }
    Str tok;
    hkStringBuf_ctor_ad4d0((char*)&tok, (const void*)((long long)expression->expressionText + *currIndex), i);
    if (!varNameToIdMap) {
        *(int*)token = 0xBF800000;
    } else {
        int variableId = hkCachedHashMap_getWithDefault(varNameToIdMap, tok.p, 0xFFFFFFFFFFFFFFFFull);
        if (variableId == -1) {
            int propertyId = hkCachedHashMap_getWithDefault(characterPropertyNameToIdMap, tok.p, 0xFFFFFFFFFFFFFFFFull);
            if (propertyId == -1) {
                const char* tokenText = tok.p;
                *(int*)token = 0xBF800000;
                const char* unk00 = (const char*)expression->expressionText;
                HkStringBuf buf;
                buf.p = buf.inl;
                buf.cap = 0x80000080;
                buf.len = 1;
                buf.inl[0] = 0;
                hkStringBuf_printf((char*)&buf, "Invalid token (%s) in expression %s", tokenText, unk00);
                void** vt = *(void***)hkSingleton_hkError_s_instance;
                ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x6A4F2A8C, buf.p, "Utils\\hkbCompiledExpressionSet.cpp", 0x368);  // FIX badescape: doubled backslashes; the corrected string is in the retail exe
                buf.len = 0;
                if ((int)buf.cap >= 0)
                    freeMem(buf.p, buf.cap & 0x3FFFFFFF);
                buf.p = 0;
                buf.cap = 0x80000000;
                tok.len = 0;
                if (tok.cap >= 0)
                    freeMem((char*)tok.p, tok.cap & 0x3FFFFFFF);
                return 0;
            }
            token->type = 7;
            token->data = propertyId;
            goto done;
        }
        token->data = variableId;
    }
    token->type = 3;
done:
    *currIndex += i;
    tok.len = 0;
    if (tok.cap >= 0)
        freeMem((char*)tok.p, tok.cap & 0x3FFFFFFF);
    return 1;
}
