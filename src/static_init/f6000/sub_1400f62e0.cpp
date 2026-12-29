// name: InitStaticData_f6000  // src: GUESS (confidence: medium) (memsets a 0x60-byte global, zeroes a 16-byte global, then registers a dtor via atexit)
#include <string.h>
// sub_1400f62e0: memset(DAT_143351430, 0, 0x60); zero DAT_143351420 (16 bytes); return atexit(dtor_1417b7f80).
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"

extern "C" char DAT_143351430[];
extern "C" char DAT_143351420[];
extern "C" void dtor_1417b7f80(void);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400f62e0(void) {
    crt_memset(DAT_143351430, 0, 0x60);
    _mm_store_si128((__m128i*)g_bnet_AssertCallback, _mm_setzero_si128());
    return crt_atexit(dtor_1417b7f80);
}
