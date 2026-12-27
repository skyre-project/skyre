// LargestAreaFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LargestAreaFunctor.h
#include "types/LargestAreaFunctor.h"
#include "global_names.h"  // global names
struct Effect;

// Opaque_1401522e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401522e0_arg;
extern "C" unsigned int EffectItem_GetArea(Effect* p);  // 140148900
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401522e0  name: LargestAreaFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 9 of 10 other sourced functions in this slot have the name)
// Stores max(self->field_8, sub_140148900(arg)) back into self->field_8 and returns 1.
int LargestAreaFunctor::operator()(Opaque_1401522e0_arg* arg) {
    SKD_FN(1401522e0);
    int largest = this->index;  // src: GUESS (medium)
    int candidate = EffectItem_GetArea((Effect*)arg);  // src: GUESS (medium)
    if (candidate > largest) largest = candidate;
    this->index = largest;
    return 1;
}

// sub_140152600  name: LargestAreaFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GLargestAreaFunctor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// MagicItemTraversalFunctor scalar deleting dtor: set vftable, optionally free (size 0x10), return this.
LargestAreaFunctor* LargestAreaFunctor::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140152600);
    *((void**)this) = MagicItemTraversalFunctor_vftable;
    // bit 0 requests freeing the object (0x10 bytes)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
