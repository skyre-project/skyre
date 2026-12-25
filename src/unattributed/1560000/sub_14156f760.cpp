// name: ParseBoolString  // src: GUESS (confidence: low) (skips leading tabs/spaces in a refcounted string, then matches "true"/"false" and returns a bool; no)
// Parse bool from a refcounted string passed by address (the caller's temp is released and nulled here)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" int NiStrnicmp(const char* s1, const char* s2, size_t n);  // 140eacda0

namespace {
struct RefStr {
    char* p;
    ~RefStr() {
        char* s = p;
        if (s) {
            _InterlockedDecrement64((volatile long long*)(s - 16));
            if (*(volatile long long*)(s - 16) == 0) {
                if (p) {
                    crt_NiFree(p - 24);
                    p = nullptr;
                }
            }
            p = nullptr;
        }
    }
};

// destroys the caller's temporary in place, as retail does (release + null through [rbx])
struct ArgDtor {
    RefStr* r;
    __forceinline ~ArgDtor() { r->~RefStr(); }
};
}

// The string arrives BY ADDRESS (retail: rbx = rcx, payload read from [rcx] -- the caller's temp, released and
// nulled here). Taken as `RefStr a1` by value, MSVC x64 passed the 8-byte dtor-only struct in rcx itself
extern "C" bool sub_14156f760(RefStr* argStr /* src: GUESS (medium) */) {
    ArgDtor guard = {argStr};
    RefStr& arg = *argStr;  // src: GUESS (medium)
    char* s = arg.p;  // src: GUESS (medium)
    unsigned int len = s ? (unsigned int)*(uint64_t*)(s - 8) : 0;  // src: GUESS (medium)
    bool isSpace = true;  // src: GUESS (high)
    unsigned int i = 0;  // src: GUESS (high)
    if (len) {
        const char* cur = s;  // src: GUESS (high)
        do {
            if (!isSpace)
                break;
            char c = *cur;  // src: GUESS (high)
            if (c != '\t' && c != ' ')
                isSpace = false;
            ++i;
            ++cur;
        } while (i < len);
    }

    // skip leading tabs/spaces, then test for "true"/"false"
    const char* sub = s - 1 + i;  // src: GUESS (medium)
    if (strlen(sub) >= 4) {
        if (NiStrnicmp(sub, "true", 4) == 0)
            return true;
        if (NiStrnicmp(sub, "false", 4) == 0)
            return false;
    }
    return false;
}
