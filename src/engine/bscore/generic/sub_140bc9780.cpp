// name: `anonymous namespace'::BShkbAnimationGraphLoadScrapper::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAnimationGraphLoadScrapper; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// BSAnimationGraphLoadScrapper scalar deleting dtor: set vtable, optional sized free, return this.
#include "types/_A0xfa78e63f__BShkbAnimationGraphLoadScrapper.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a06338[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xfa78e63f__BShkbAnimationGraphLoadScrapper* sub_140bc9780(_A0xfa78e63f__BShkbAnimationGraphLoadScrapper* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSAnimationGraphLoadScrapper_vftable;
    // bit 0 requests freeing the object after the vtable is set
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
