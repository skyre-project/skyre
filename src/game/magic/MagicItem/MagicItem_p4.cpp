// MagicItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItem.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with MagicItem.cpp.
#include "types/MagicItem.h"
#include "types/MagicItemTraversalFunctor.h"
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" char vtbl_1417e3528[];
namespace {
struct LargestAreaFunctor {
    void** vt;
    unsigned long long res;
    LargestAreaFunctor() : vt((void**)vtbl_1417e3528), res(0) {}
};
}

// sub_140151bd0  name: MagicItem::GetLargestArea  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140151bd0 -- run a LargestAreaFunctor over the pointer array at +0x58 (count @+0x68): call functor->vfunc[1](&f, p)
// for each entry until it stops returning 1; returns the functor's accumulated result (dword).
unsigned MagicItem::GetLargestArea() {
    SKD_FN(140151bd0);
    LargestAreaFunctor functor;  // src: GUESS (medium)
    unsigned count = this->effects.size;  // src: GUESS (high)
    if (count != 0) {
        void** cur = ((void**)this->effects.data);  // src: GUESS (medium)
        void** end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            do {
                // The callback returns 1 to keep iterating; anything else stops the walk.
                int cbResult = ((int (*)(void*, void*))(*(const MagicItemTraversalFunctor_vtbl**)&functor)->operator__)(&functor, *cur);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                if (cbResult != 1) break;
                ++cur;
            } while (cur != end);
            return functor.res;
        }
    }
    return 0;
}
