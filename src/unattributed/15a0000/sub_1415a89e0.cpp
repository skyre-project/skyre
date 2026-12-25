// name: __security_check_cookie  // src: FO4_PDB (__security_check_cookie, confidence: medium; stands at the same place in 12 paired functions; 0 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
// sub_1415a89e0 -- CRT __security_check_cookie(): cookie must equal the module cookie and have
// zero in its top 16 bits (checked by rotating them into the low word); otherwise
// __report_gsfailure (0x1415a855c, noreturn) with the original cookie.
// Retail is hand-written asm (no frame, rol/ror around the test, tail jmp); MSVC will not
// emit that shape from C, so this is behaviour-exact but not byte-close.
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned long long DAT_1420da488;  // __security_cookie
extern "C" void crt_report_gsfailure(unsigned long long cookie);  // 1415a855c: __report_gsfailure

extern "C" void sub_1415a89e0(u64 cookie /* src: GUESS (high) */) {
    if (cookie == security_cookie) {
        u64 rotated = _rotl64(cookie, 16);  // src: GUESS (high)
        if ((unsigned short)rotated == 0)
            return;
        cookie = _rotr64(rotated, 16);
    }
    crt_report_gsfailure(cookie);
}
