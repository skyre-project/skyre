// LongestDurationFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LongestDurationFunctor.h
#include "types/LongestDurationFunctor.h"
#include "global_names.h"  // global names
struct Effect;

// Opaque_140152310_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140152310_other;
extern "C" unsigned int EffectItem_GetDuration(Effect* p);  // 140148960
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

// sub_140152310  name: LongestDurationFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 9 of 10 other sourced functions in this slot have the name)
int LongestDurationFunctor::operator()(Opaque_140152310_other* apItem /* name src: FO4_PDB */) {
    SKD_FN(140152310);
    int longest = this->index;  // src: GUESS (high)
    int sample = EffectItem_GetDuration((Effect*)apItem);  // src: GUESS (medium)
    if (sample > longest)
        longest = sample;
    this->index = longest;
    return 1;
}

// sub_140152630  name: LongestDurationFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GLongestDurationFunctor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// MagicItemTraversalFunctor scalar deleting dtor: set vptr, optionally free (size 0x10).
LongestDurationFunctor* LongestDurationFunctor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140152630);
    // Store the functor's vtable pointer before any free.
    *(void**)this = MagicItemTraversalFunctor_vftable;
    // Bit 0 of flags requests freeing the 0x10-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
