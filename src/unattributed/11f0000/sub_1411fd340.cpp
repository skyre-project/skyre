// name: RandomFloat  // src: GUESS (confidence: medium) (draws 32-bit value from static generator, scales by 2^-32 into [0,1)
// sub_1411fd340 -- uniform random float in [0,1): draws a 32-bit value from retail's thread-safe static generator
// DAT_14219e810 (guard DAT_14219f1dc, ctor sub_140ce4400, atexit dtor_14173f640; shared with sub_1403b77d0) and scales
// by 2^-32. Uses retail's own object and guard (a private function-local static split the generator).
#include "global_names.h"  // global names
extern "C" char* MersenneTwister_ctor(void*);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void*, unsigned int);  // 140ce44e0
extern "C" void dtor_14173f640();
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int boot_tls2a08;  // CRT _Init_thread_epoch
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac: _Init_thread_footer
extern "C" int crt_atexit(void (*func)());  // 1415a7930: atexit

extern "C" float sub_1411fd340() {
    if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(dtor_14173f640);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    unsigned rawBits = BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffff);  // src: GUESS (medium) 32-bit draw from the generator
    return (float)rawBits * 2.3283064e-10f;
}
