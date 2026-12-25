// name: png_sig_cmp  // src: LIBPNG (between matched neighbours of the same object 0.925; declared png_sig_cmp)
#pragma strict_gs_check(on)
#include "task_msg_ref28_spin_guard.h"
extern "C" int crt_memcmp(const void*, const void*, unsigned long long);  // 1415a9804
extern "C" int sub_1411973c0(char* buf /* src: GUESS (medium) */, size_t offset /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    unsigned pngSig[2];  // src: GUESS (high) PNG magic, low dword then high dword
    pngSig[0] = 0x474e5089;
    pngSig[1] = 0x0a1a0a0d;
    // Clamp the compare length to the 8-byte signature window.
    if (count > 8) {
        count = 8;
    } else if (count < 1) {
        return -1;
    }
    if (offset > 7) return -1;
    // Trim the compare so it does not run past the end of the signature.
    if (offset + count > 8) count = 8 - offset;
    return crt_memcmp(buf + offset, (char*)pngSig + offset, count);
}
