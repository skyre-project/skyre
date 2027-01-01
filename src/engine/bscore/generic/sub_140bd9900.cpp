// name: `anonymous namespace'::BSHashMapEventFindFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSSynchronizedClipGeneratorUtils::FindEventFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140bd9900: scalar deleting destructor wrapper (dtor; if (flags&1) free(this,16); return this)
#include "types/_A0xfa78e63f__BSHashMapEventFindFunctor.h"
extern "C" void BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(void* a);  // 140bbc550
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xfa78e63f__BSHashMapEventFindFunctor* sub_140bd9900(_A0xfa78e63f__BSHashMapEventFindFunctor* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(self);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
