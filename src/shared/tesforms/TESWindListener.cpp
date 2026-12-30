// TESWindListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWindListener.h
#include "types/bhkEntityListener.h"
#include "types/TESWindListener.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* bhkEntityListener_dtor_d1b00(bhkEntityListener* self);  // 1402d1b00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1417ff7c4;
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;

// sub_1402d3a00  name: TESWindListener::`scalar deleting destructor'  // src: LE_MAP (??_GTESWindListener@@UAEPAXI@Z, matched by vtable slot 0x0 of TESWindListener; was: TESWindListener::~TESWindListener (src: FNV_XBOX_PDB))
// Scalar deleting destructor: base dtor, then conditional sized delete (0x18) when flags&1; returns this.
TESWindListener* TESWindListener::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402d3a00);
    bhkEntityListener_dtor_d1b00(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140409b80  name: TESWindListener::GetRandom  // src: LE_MAP (?GetRandom@TESWindListener@@UAEMM@Z, matched by vtable slot 0xa of TESWindListener; was: TESWindListener::GetRandom (src: FNV_XBOX_PDB))
// Thread-safe lazy-inits RNG at 0x14219e810 and returns a uniform random float in [-halfRange, halfRange).
float TESWindListener::GetRandom(float halfRange /* src: GUESS (medium) */) {
    SKD_FN(140409b80);
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            try {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    u64 r = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (confidence: low) (read off the code: r -> u64)
    return (float)(long long)r * (halfRange * kFloat_4p656613em10) - halfRange;
}
