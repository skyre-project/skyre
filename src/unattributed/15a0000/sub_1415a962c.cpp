// name: __security_init_cookie  // src: GUESS (confidence: high) (seeds global cookie from time/thread/PC entropy, compares to default 0x2B992DDFA232, stores bitwise )
// __security_init_cookie: seeds the global security cookie and stores ~cookie in DAT_1420da480.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long long DAT_1420da488;
extern "C" unsigned long long DAT_1420da480;

extern "C" long long sub_1415a962c(void) {
    unsigned long long cookie = security_cookie;  // src: GUESS (high) (global seed slot, compared to the default cookie)
    if (cookie == 0x2B992DDFA232ULL) {
        unsigned long long ft = 0;
        GetSystemTimeAsFileTime((FILETIME*)&ft);
        unsigned long long seed = ft;  // src: GUESS (medium) (mixed entropy accumulator)
        seed ^= (unsigned long long)GetCurrentThreadId();
        seed ^= (unsigned long long)GetCurrentProcessId();
        LARGE_INTEGER pc;
        QueryPerformanceCounter(&pc);
        // mix in the stack address and counter, keep 48 bits
        cookie = ((unsigned long long)&seed ^ seed ^ (unsigned long long)pc.QuadPart ^ ((unsigned long long)pc.LowPart << 32)) & 0xFFFFFFFFFFFFULL;
        if (cookie == 0x2B992DDFA232ULL)
            cookie = 0x2B992DDFA233ULL;  // never leave the cookie at its default value
        security_cookie = cookie;
    }
    long long complement = ~cookie;  // src: GUESS (high) (stored value is the bitwise NOT)
    g_crt_security_init_cookie_qword = complement;
    return complement;  // src: GUESS (low)
}
