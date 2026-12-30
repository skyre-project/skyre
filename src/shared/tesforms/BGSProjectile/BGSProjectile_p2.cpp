// BGSProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProjectile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProjectile.cpp.
#include <intrin.h>
#include "types/BGSProjectile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140266500_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140266500_threadData {
    unsigned char _pad_0[0x2A08];
    int threadCounter;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140266500_threadData) == 0x2A10, "Struct_140266500_threadData layout");
}
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173f640(void);
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];

// sub_140266500  name: BGSProjectile::DecideIsTracer  // src: LE_MAP (?DecideIsTracer@BGSProjectile@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 13.6)
bool BGSProjectile::DecideIsTracer() {
    SKD_FN(140266500);
    // float at +0xA0 lies inside the opaque data_80 blob, so it is accessed by offset
    unsigned threshold = (unsigned)(int)(this->data_80.tracerChance * 100.0f);  // src: GUESS (medium)
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (low)
    Struct_140266500_threadData* threadData = (Struct_140266500_threadData*)((char**)tlsBlock)[(unsigned long long)g_tls_index];  // src: GUESS (low)
    int threadCounter = threadData->threadCounter;  // src: GUESS (low)
    if (ImageSpaceEffectTemporalAA_Render_guard > threadCounter) {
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
    }
    return BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu) % 100u < threshold;
}
