// name: NiString::Left  // src: GUESS (confidence: medium) (copies the first `count` chars of the source into a new refcounted handle, matching a Left-substring)
// sub_14156c040: NiString::Left substring extraction
#include <intrin.h>
#include <string.h>
#include <stdint.h>

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_Allocate(long long a1);  // 14156e470

namespace {
struct NiStr {
    char* m_kHandle;

    __forceinline static unsigned int Length(const char* h) {
        return h ? (unsigned int)*((uint64_t*)h - 1) : 0;
    }

    __forceinline static void UpdateLen(char* h) {
        size_t n = strlen(h);
        *((uint64_t*)h - 1) = n;
    }

    __forceinline static void DecRef(char*& h) {
        if (h) {
            _InterlockedDecrement64((volatile long long*)h - 2);
            if (*((uint64_t*)h - 2) == 0)
                crt_NiFree(h - 0x18);
        }
    }

    __forceinline NiStr(unsigned int cap) {
        m_kHandle = (char*)NiString_Allocate(cap);
        m_kHandle[0] = 0;
        UpdateLen(m_kHandle);
    }

    __forceinline ~NiStr() {
        DecRef(m_kHandle);
    }
};
}  // namespace

extern "C" char** sub_14156c040(const char** srcRef /* src: GUESS (medium) */,
                                char** outRef /* src: GUESS (medium) */,
                                unsigned int count /* src: GUESS (medium) */) {
    const char* str = *srcRef;  // src: GUESS
    unsigned int len = NiStr::Length(str);  // src: GUESS
    if (count > len)
        count = NiStr::Length(str);

    // Empty result when the count is zero or the source string is empty.
    if (count == 0 || NiStr::Length(str) == 0 || count > NiStr::Length(str)) {
        *outRef = nullptr;
        return outRef;  // src: GUESS (low)
    }

    NiStr tmp(count + 2);
    char* buf = tmp.m_kHandle;  // src: GUESS
    size_t bufSize = *((uint64_t*)buf - 3) - 0x19;  // src: GUESS
    strncpy_s(buf, bufSize, *srcRef, count);
    buf[count] = 0;
    NiStr::UpdateLen(buf);

    *outRef = buf;
    _InterlockedIncrement64((volatile long long*)buf - 2);
    return outRef;  // src: GUESS (low)
}
