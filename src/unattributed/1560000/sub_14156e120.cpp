// name: operator+  // src: FO4_PDB (??H@YA?AVNiString@@AEBV0@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.9 above the next one)
// Copies a ref-counted pointer from *a2 into *a1, addrefs it, then calls sub_14156ca50(a1, *a3).
#include <windows.h>
#include <intrin.h>

extern "C" void NiString_Concatenate_6ca50(const char** self, const char* src);  // 14156ca50

extern "C" const char** sub_14156e120(const char** dst /* src: GUESS (medium) */, const char** src /* src: GUESS (medium) */, const char** arg /* src: GUESS (medium) */) {
    try {
        volatile int state = 0;
        const char* refPtr = *src;  // src: GUESS (medium)
        *dst = *src;
        if (refPtr) {
            // refPtr points past a 16-byte header holding the refcount
            _InterlockedIncrement64((volatile long long*)(refPtr - 0x10));
            state = 1;
        }
        // sub_14156ca50 is BSString::Append per known names (comment only)
        NiString_Concatenate_6ca50(dst, *arg);  // src: GUESS (low)
        return dst;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
