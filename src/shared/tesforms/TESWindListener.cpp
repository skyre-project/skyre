// TESWindListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWindListener.h
#include "types/bhkEntityListener.h"
#include "types/TESWindListener.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"
extern "C" void* bhkEntityListener_dtor_d1b00(bhkEntityListener* self);  // 1402d1b00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(BSRandom* rng, unsigned int n);  // 140ce44e0
extern "C" float DAT_1417ff7c4;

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
    BSRandom* random = QInstance<BSRandom>();
    u64 r = BSRandom_UnsignedInt(random, 0xFFFFFFFFu);  // src: GUESS (confidence: low) (read off the code: r -> u64)
    return (float)(long long)r * (halfRange * kFloat_4p656613em10) - halfRange;
}
