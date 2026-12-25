// name: BSString::TrimLeadingChar  // src: GUESS (confidence: medium) (copy-on-write buffer, strips leading run of one byte)
#include <intrin.h>
#include "skd_ints.h"

// Copy-on-write BSString helper: removes the leading run of byte `ch` from *str (refcount at -0x10, length at -0x8).
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_AllocateAndCopyHandle(void* p);  // 14156e570
extern "C" unsigned int BSString_GetLength_6b750(void* a);  // 14156b750
extern "C" void* crt_memmove(void* d, const void* s, unsigned int n);  // 1415a97f2

extern "C" void sub_14156c850(s64* str /* src: GUESS (medium) */, char ch /* src: GUESS (medium) */) {
    if (ch) {
        volatile long long* buf = (volatile long long*)(*str);  // src: GUESS (medium) current string data pointer
        if (*str) {
            // Shared buffer (refcount > 1): copy before modifying.
            if ((unsigned long long)buf[-2] > 1u) {
                *str = (long long)NiString_AllocateAndCopyHandle((void*)buf);
                if (buf) {
                    _InterlockedDecrement64(buf - 2);
                    if (!buf[-2])
                        crt_NiFree((char*)(buf - 3));
                }
            }
            long long lastLen = 0;  // src: GUESS (medium) length read from header
            unsigned int runLen = 0;  // src: GUESS (medium) count of leading matching bytes
            unsigned int idx = 0;  // src: GUESS (medium) scan index
            char inRun = 1;  // src: GUESS (medium) still inside the leading run
            unsigned int len = BSString_GetLength_6b750(str);  // src: GUESS (medium) current length
            if (len) {
                // Count the leading run of bytes equal to ch.
                do {
                    if (!inRun)
                        break;
                    unsigned int next = runLen + 1;  // src: GUESS (medium) tentative run length
                    unsigned int cur = idx++;  // src: GUESS (medium) byte index being tested
                    if (*(char*)((char*)(*str) + cur) != ch) {
                        next = runLen;
                        inRun = 0;
                    }
                    runLen = next;
                } while (idx < len);
                if (runLen) {
                    char* head = (char*)(*str);  // src: GUESS (medium) string characters
                    if (*str)
                        lastLen = *(long long*)(head - 8);
                    // Shift the remaining characters (including terminator) down over the run.
                    crt_memmove(head, head + runLen, (unsigned int)lastLen - runLen + 1);
                    char* chars = (char*)(*str);  // src: GUESS (medium) string characters after shift
                    if (*str) {
                        u64 newLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) recomputed length
                        // Recompute the length by scanning for the terminator.
                        do
                            ++newLen;
                        while (chars[newLen]);
                        *(unsigned long long*)(chars - 8) = newLen;
                    }
                }
            }
        }
    }
}
