// name: BSRandom::Float  // src: FO4_PDB (BSRandom::Float, grow rv6 G1)
// sub_1401d6e40 -- lerp(a, b, u) with u a uniform random in [0,1) from a function-local-static RNG
// (DAT_14219e810, guard DAT_14219f1dc): u = sub_140ce44e0(rng, 0xffffffff) * 2^-32.
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_14173f640(void);
void MersenneTwister_ctor(void*);
unsigned BSRandom_UnsignedInt(void*, unsigned);
extern char DAT_14219e810[];
extern int DAT_14219f1dc;
}
extern "C" float sub_1401d6e40(float a, float b) {
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        _Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            try {
                MersenneTwister_ctor(g_MersenneTwister);
                atexit(dtor_14173f640);
            } catch (...) {
                _Init_thread_abort(&ImageSpaceEffectTemporalAA_Render_guard);
                throw;
            }
            _Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    unsigned r = BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffffu);
    return (float)r * 2.3283064e-10f * (b - a) + a;
}
