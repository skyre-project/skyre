// name: BSString_Assign  // src: GUESS (confidence: medium) (releases old refcounted buffer at -0x10, allocates new string with length header at -0x8, copies src)
#include <string.h>
#include "skd_ints.h"
#include <intrin.h>

namespace {
// Struct_14156ddb0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156ddb0_dst {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156ddb0_dst) == 0x8, "Struct_14156ddb0_dst layout");
}

// sub_14156ddb0: refcounted string assign (release old buffer, copy a2 into new heap string with length header)
// Buffer layout assumed from accesses: refcount at -0x10, length at -0x8, allocation base at -0x18.
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_Allocate(long long n);  // 14156e470
extern "C" void* memcpy(void* d, const void* s, size_t n);

extern "C" char** sub_14156ddb0(Struct_14156ddb0_dst* dst /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    char* oldBuf = (char*)dst->chars;  // src: GUESS (medium)
    if (src != oldBuf) {
        if (oldBuf) {
            // release the old refcounted buffer; free it when the count hits zero
            _InterlockedDecrement64((volatile long long*)(oldBuf - 0x10));
            if (*(volatile long long*)(oldBuf - 0x10) == 0) {
                char* freeBuf = (char*)dst->chars;  // src: GUESS (medium)
                if (freeBuf)
                    crt_NiFree(freeBuf - 0x18);
            }
            dst->chars = 0;
        }
        if (!src)
            goto LABEL_14;
        u64 copyLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        unsigned long long srcLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        // strlen(src), computed as a wrapping counter starting at -1
        do
            ++srcLen;
        while (src[srcLen]);
        char* newBuf = (char*)NiString_Allocate(srcLen);  // src: GUESS (medium)
        char* newStr = newBuf;  // src: GUESS (medium)
        if (newBuf) {
            memcpy(newBuf, src, srcLen + 1);
            *(unsigned long long*)(newStr - 0x8) = srcLen;
            dst->chars = newStr;
            // recompute the length of the copied string for the header
            do
                ++copyLen;
            while (newStr[copyLen]);
            *(unsigned long long*)(newStr - 0x8) = copyLen;
        } else {
        LABEL_14:
            dst->chars = 0;
        }
    }
    return (char**)dst;  // src: GUESS (low)
}
