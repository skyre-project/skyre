// name: BSStringUtil::CopySubstrToDelimiter  // src: GUESS (confidence: medium) (strpbrk finds first delimiter from start; copies span into new refcounted string handle)
// sub_14156bb40: substring from start up to first delimiter match (strpbrk)
#include <stdint.h>
#include "skd_ints.h"
#include <string.h>
#include <intrin.h>

namespace {
// Struct_14156bb40_srcHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156bb40_srcHandle {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156bb40_srcHandle) == 0x8, "Struct_14156bb40_srcHandle layout");
}

extern "C" void* NiString_Allocate(long long a1);  // 14156e470
extern "C" void crt_NiFree(const char* a);  // 140eaca30

namespace {
struct RefStr {
    char* p;
    __forceinline explicit RefStr(uint32_t cap) {
        char* s = (char*)NiString_Allocate(cap);
        p = s;
        *s = 0;
        size_t len = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++len;
        } while (s[len] != 0);
        *(uint64_t*)(s - 8) = len;
    }
    __forceinline ~RefStr() {
        _InterlockedDecrement64((volatile long long*)(p - 16));
        if (*(uint64_t*)(p - 16) == 0)
            crt_NiFree(p - 24);
    }
};
}  // namespace

extern "C" char** sub_14156bb40(Struct_14156bb40_srcHandle* srcHandle /* src: GUESS (medium) */,
                                char** outHandle /* src: GUESS (medium) */,
                                uint32_t start /* src: GUESS (medium) */,
                                const char* delims /* src: GUESS (medium) */) {
    char* str = (char*)srcHandle->text;  // src: GUESS (medium)
    uint32_t srcLen = str ? (uint32_t)*(uint64_t*)(str - 8) : 0u;  // src: GUESS (medium)
    if (start < srcLen && str != nullptr && delims != nullptr) {
        u64 startOff = start;  // src: GUESS (medium)
        char* delimHit = strpbrk(str + startOff, delims);  // src: GUESS (medium)
        if (delimHit != nullptr) {
            char* cur = (char*)srcHandle->text;  // src: GUESS (medium)
            uint32_t matchEnd = delimHit - cur;  // src: GUESS (medium)
            if (start < matchEnd && start < (cur ? (uint32_t)*(uint64_t*)(cur - 8) : 0u) && matchEnd <= (cur ? (uint32_t)*(uint64_t*)(cur - 8) : 0u) && cur != nullptr) {
                uint32_t count = matchEnd - start;  // src: GUESS (high)
                size_t n = count;  // src: GUESS (high)
                RefStr tmp(count + 2);  // src: GUESS (medium)
                char* outBuf = tmp.p;  // src: GUESS (medium)
                // size arg is the capacity stored in the buffer header (outBuf-24), minus 25
                strncpy_s(outBuf, *(uint64_t*)(outBuf - 24) - 25ull, (char*)srcHandle->text + startOff, n);
                outBuf[n] = 0;
                size_t outLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
                do {
                    ++outLen;
                } while (outBuf[outLen] != 0);
                *(uint64_t*)(outBuf - 8) = outLen;
                *outHandle = outBuf;
                _InterlockedIncrement64((volatile long long*)(outBuf - 16));
                return outHandle;  // src: GUESS (low)
            }
        }
    }
    *outHandle = nullptr;
    return outHandle;  // src: GUESS (low)
}
