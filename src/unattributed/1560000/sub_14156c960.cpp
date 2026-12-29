// name: BSString::TrimTrailingChar  // src: GUESS (confidence: medium) (refcount detach, strip trailing char, refresh length)
// Detach shared string buffer if refcounted, strip trailing copies of a2, and refresh stored length.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14156c960_strPtr: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSString (confidence: medium), field names from there)
struct Struct_14156c960_strPtr {
    void* text;  // 00
};
static_assert(sizeof(Struct_14156c960_strPtr) == 0x8, "Struct_14156c960_strPtr layout");
}

extern "C" void* NiString_AllocateAndCopyHandle(void* p);  // 14156e570
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_14156c960(Struct_14156c960_strPtr* strPtr /* src: GUESS (medium) */, char trimChar /* src: GUESS (medium) */) {
    if (!trimChar)
        return;
    char* buf = (char*)strPtr->text;  // src: GUESS (medium)
    if (buf) {
        // Shared buffer (refcount > 1): copy it before modifying.
        if (*(long long*)(buf - 0x10) > 1) {
            strPtr->text = NiString_AllocateAndCopyHandle(buf);
            if (buf) {
                _InterlockedDecrement64((volatile long long*)(buf - 0x10));
                if (!*(long long*)(buf - 0x10))
                    crt_NiFree(buf - 0x18);
            }
        }
        char* cur = (char*)strPtr->text;  // src: GUESS (medium)
        long long len = 0;  // src: GUESS (medium)
        unsigned trailing = 0;  // src: GUESS (medium)
        char stillMatching = 1;  // src: GUESS (medium)
        long long length = 0;  // src: GUESS (medium)
        if (cur)
            length = *(long long*)(cur - 8);
        if ((int)length - 1 >= 0) {
            s64 idx = (int)length - 1;  // src: GUESS (medium)
            do {
                if (!stillMatching)
                    break;
                unsigned next = trailing + 1;  // src: GUESS (medium)
                if (cur[idx] != trimChar) {
                    next = trailing;
                    stillMatching = 0;
                }
                --idx;
                trailing = next;
            } while (idx >= 0);
            if (trailing) {
                if (cur)
                    len = *(long long*)(cur - 8);
                // Terminate the string before the trailing run.
                cur[(unsigned)len - (unsigned long long)trailing] = 0;
                char* buf2 = (char*)strPtr->text;  // src: GUESS (medium)
                if (buf2) {
                    u64 n = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
                    // Recompute the length by scanning for the terminator.
                    do
                        ++n;
                    while (buf2[n]);
                    *(unsigned long long*)(buf2 - 8) = n;
                }
            }
        }
    }
}
