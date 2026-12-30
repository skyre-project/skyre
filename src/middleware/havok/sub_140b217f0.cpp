// name: hkbCompiledExpressionSet::getNextNumberToken  // src: FO4_PDB (hkbCompiledExpressionSet::getNextNumberToken, callerprop (fixpoint) sim 0.78)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b217f0: scan token at *pos in string a2, classify it, store float/flag into a3, advance *pos.
#include "types/Struct_140b21150.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b217f0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b217f0_a3 {
    float parsedNumber;                        // 00  src: GUESS (medium)
    unsigned char tokenType[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b217f0_a3) == 0x8, "Struct_140b217f0_a3 layout");
}

extern "C" void hkString_strStr();  // 140aa5af0
extern "C" char* hkStringBuf_ctor_ad4d0(char* self, const void* source, int length);  // 140aad4d0
extern "C" float hkString_atof(const char* in);  // 140aa5ad0
extern "C" char* DAT_1420c25b8;
extern "C" char* DAT_1420c25b0;
extern "C" char DAT_1420bce00[];

namespace {
// hkStringBuf: {char* p; int size; int capAndFlags; char inline[0x80]} -- sub_140aad4d0 points p at the inline
// buffer at +0x10 and copies the token there (a 16-byte local overran our frame)
struct Out19 {
    const char* p;
    int v20;
    int v21;
    char inlineBuf[0x80];
};
static_assert(sizeof(Out19) == 0x90, "hkStringBuf");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140b217f0(void* self, Struct_140b21150* expression, Struct_140b217f0_a3* token, int* currIndex) {
    (void)self;
    __int64 separatorMask = 0x130100000000LL;
    int nextIndex = *currIndex + 1;
    int length = 1;
    char ch = *(char*)((char*)expression->expressionText + nextIndex);
    int lastIndex = expression->textSize - 2;
    char SubStr[2];
    SubStr[0] = ch;
    SubStr[1] = 0;
    char* result = nullptr;
    if (nextIndex <= lastIndex) {
        while (((char* (*)(const char*, const char*))hkString_strStr)(DAT_1420c25b8, SubStr)) {
            int scanIndex = ++length + *currIndex;
            ch = *(char*)((char*)expression->expressionText + scanIndex);
            int scanLimit = expression->textSize - 2;
            SubStr[0] = ch;
            if (scanIndex > scanLimit)
                goto LABEL_6;
        }
        ch = SubStr[0];
    }
LABEL_6:
    if (((unsigned char)ch <= 0x2c && _bittest64(&separatorMask, ch)) || (result = ((char* (*)(const char*, const char*))hkString_strStr)(hkbCompiledExpressionSet_OPERATORS, SubStr)) != nullptr) {
        Out19 out;
        hkStringBuf_ctor_ad4d0((char*)&out, (char*)expression->expressionText + *currIndex, length);
        const char* numberText = out.p;
        *(char*)&token->tokenType = 2;
        float unk00 = hkString_atof(numberText);
        int numberCapacity = out.v21;
        token->parsedNumber = unk00;
        *currIndex += length;
        out.v20 = 0;
        if (numberCapacity >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree((void*)out.p, numberCapacity & 0x3fffffff);
        return 1;
    }
    return (char)(uintptr_t)result;
}
