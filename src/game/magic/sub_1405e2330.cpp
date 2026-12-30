// name: PopWeightedRandomSlot  // src: GUESS (confidence: low) (weighted roll over an array at self+0xa0 with count at self+0xf4, then copies and zeroes the picked )
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1405e2330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e2330_self {
    unsigned char _pad_0[0xA0];
    unsigned char weights[0x50];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int weight;                 // F0  src: GUESS (low)
    unsigned int count;                 // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e2330_self) == 0xF8, "Struct_1405e2330_self layout");
}

// Weighted roll over self's slot array; the picked slot is copied to result and zeroed.
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14369a278;

extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640

extern "C" unsigned long long* sub_1405e2330(Struct_1405e2330_self* self /* src: GUESS (high) */, unsigned long long* result /* src: GUESS (medium) */) {
    unsigned weight = self->weight;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    try {
        if (ImageSpaceEffectTemporalAA_Render_guard > tlsBlock->initThreadEpoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
    } catch (...) {
        throw;
    }
    unsigned roll = BSRandom_UnsignedInt(g_MersenneTwister, weight);  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count = self->count;  // src: GUESS (medium)
    if (count) {
        unsigned* entry = (unsigned*)&self->weights;  // src: GUESS (medium)
        while (roll >= *entry) {
            roll -= *entry;
            ++index;
            ++entry;
            if (index >= count)
                goto LABEL_6;
        }
        u64* slot = (unsigned long long*)self + index;  // src: GUESS (medium)
        *result = *slot;
        *slot = 0;
        return result;
    }
LABEL_6:
    *result = 0;
    BSModelDB_ReleaseEntry(0);
    return result;
}
