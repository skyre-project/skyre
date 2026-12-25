// name: `anonymous namespace'::PlacePlayerMarkerCallbackFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_14099fa20: IMessageBoxCallback scalar deleting dtor (sets vtable; if (flags&1) free(this, 0x20)); returns this.
#include "types/PlacePlayerMarkerCallbackFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" PlacePlayerMarkerCallbackFunctor* sub_14099fa20(PlacePlayerMarkerCallbackFunctor* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *((void**)self) = IMessageBoxCallback_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
