// name: BSRandom_GetRandomInt  // src: GUESS (confidence: low) (static-guarded one-time init then forwards a state pointer and bound `n` to a generator-like callee)
// sub_1401b53a0: TLS-gated one-time init (header/footer + atexit dtor) then tail-call sub_140ce44e0(&unk, a1)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173f640(void);
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_1401b53a0(unsigned n /* src: GUESS (medium) */) {
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block indexed by DAT_14369a278)
    // Fast path: this thread's init slot is already past the global guard.
    if (ImageSpaceEffectTemporalAA_Render_guard <= tlsBlock->initThreadEpoch)
        return BSRandom_UnsignedInt(g_MersenneTwister, n);
    try {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(dtor_14173f640);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    } catch (...) {
        throw;
    }
    return BSRandom_UnsignedInt(g_MersenneTwister, n);
}
