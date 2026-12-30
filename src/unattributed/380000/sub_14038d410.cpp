// name: BGSEntryPointPerkEntry::AddRangeToValue  // src: COMMUNITY (CrashLogger; the code agrees: adds random value within range data to the value)
// Guarded float blend: validates ptr array + vtable check, one-time TLS-guarded init, then *out = lerp(a5[2],a5[3],rng)+*out.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038d410_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038d410_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int guardSeen;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14038d410_tlsBlock) == 0x2A10, "Struct_14038d410_tlsBlock layout");
}

extern "C" unsigned int DAT_14209a1f0;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" unsigned int DAT_14369a278;

extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640

extern "C" void sub_14038d410(void* self /* src: GUESS (low) */, int mode /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */, float** ptrs /* src: GUESS (medium) */, float* range /* src: GUESS (medium) */) {
    unsigned int ptrIndex;  // src: GUESS (medium) - walks the ptr array
    float** ptrCursor;  // src: GUESS (medium) - current slot in ptrs
    float* outValue;  // src: GUESS (medium) - destination blended into
    float rangeMax;  // src: GUESS (medium) - range[3]
    float rangeMin;  // src: GUESS (medium) - range[2]
    (void)self;
    if (mode == 0 && BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount == (unsigned int)count) {
        ptrIndex = 0;
        if (count) {
            ptrCursor = ptrs;
            while (*ptrCursor) {
                ++ptrIndex;
                ++ptrCursor;
                if (ptrIndex >= count)
                    goto LABEL_7;
            }
        } else {
        LABEL_7:
            // range is an object whose vtable slot 1 must report state 2 before blending
            if (!range || (*(unsigned (**)(void*))(*(char**)range + 8))(range) == 2) {
                outValue = *ptrs;
                rangeMax = range[3];
                rangeMin = range[2];
                {
                    // one-time per-thread initialisation guarded by a shared counter
                    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) - TLS array base
                    Struct_14038d410_tlsBlock* tlsBlock = (Struct_14038d410_tlsBlock*)threadLocals[g_tls_index];  // src: GUESS (medium) - per-thread block
                    int guardSeen = tlsBlock->guardSeen;  // src: GUESS (low) - last seen guard value
                    if (ImageSpaceEffectTemporalAA_Render_guard > guardSeen) {
                        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            MersenneTwister_ctor(g_MersenneTwister);
                            crt_atexit(AtExit_SharedRandomGenerator);
                            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                        }
                    }
                }
                float rnd = (float)(long long)(unsigned)BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (low)
                *outValue = ((((rangeMax - rangeMin) * rnd) * 2.3283064e-10f) + rangeMin) + *outValue;
            }
        }
    }
}
