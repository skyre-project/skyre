// name: `anonymous namespace'::MapEventFindFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSSynchronizedClipGeneratorUtils::FindEventFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140be3fb0: run base teardown on object; if flags&1, sized-free it (size 0x10); return object.
#include "types/_A0x3d37f7d5__MapEventFindFunctor.h"
extern "C" void BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(void* a);  // 140bbc550
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x3d37f7d5__MapEventFindFunctor* sub_140be3fb0(_A0x3d37f7d5__MapEventFindFunctor* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(self);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
