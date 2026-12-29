// name: StaticInit_ZeroGlobalsRegisterAtExit  // src: GUESS (confidence: low) (zeroes a 0x60-byte global and a 16-byte global, then calls atexit with a dtor)
#include <string.h>
// sub_1400f62a0: memset(DAT_143351390, 0, 0x60); zero DAT_143351380; return atexit(dtor_1417b7f40)
#include <intrin.h>
#include "global_names.h"

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b7f40(void);
extern "C" char DAT_143351390[];
extern "C" char DAT_143351380[];

extern "C" int sub_1400f62a0(void) {
    crt_memset(DAT_143351390, 0, 0x60);
    *(__m128i*)g_bnet_Logger_pCallback = _mm_setzero_si128();
    return crt_atexit(dtor_1417b7f40);
}
