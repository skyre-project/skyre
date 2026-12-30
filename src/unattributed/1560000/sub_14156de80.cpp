// name: BSStringBuffer::Assign  // src: GUESS (confidence: medium) (refcount header at -0x10, length at -8, copy of src)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14156de80_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156de80_dst {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156de80_dst) == 0x8, "Struct_14156de80_dst layout");
}

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_Allocate(long long n);  // 14156e470
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// Refcounted string buffer assign: release old buffer, copy src into a new one (header at -0x10 refcount, -8 length).
extern "C" char** sub_14156de80(Struct_14156de80_dst* dst /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    char* oldBuf = (char*)dst->chars;  // src: GUESS (high)
    if (src != oldBuf) {
        if (oldBuf) {
            // Drop our reference on the old buffer; free it when the count reaches zero.
            _InterlockedDecrement64((volatile long long*)(oldBuf - 0x10));
            if (*(volatile long long*)(oldBuf - 0x10) == 0) {
                char* freeBuf = (char*)dst->chars;  // src: GUESS (medium)
                if (freeBuf)
                    crt_NiFree(freeBuf - 0x18);
            }
            dst->chars = nullptr;
        }
        if (!src)
            goto LABEL_14;
        unsigned long long srcLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        // strlen(src)
        do
            ++srcLen;
        while (src[srcLen]);
        char* newBuf = (char*)NiString_Allocate(srcLen);  // src: GUESS (medium)
        if (newBuf) {
            // Copy including the terminating NUL.
            crt_memcpy(newBuf, src, srcLen + 1);
            *(unsigned long long*)(newBuf - 8) = srcLen;
            dst->chars = newBuf;
            u64 newLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
            // strlen(newBuf), stored back as the buffer length.
            do
                ++newLen;
            while (newBuf[newLen]);
            *(unsigned long long*)(newBuf - 8) = newLen;
        } else {
        LABEL_14:
            dst->chars = nullptr;
        }
    }
    return (char**)dst;
}
