// name: BSTEventSink<PoisonedWeapon::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@PoisonedWeapon; scalar deleting destructor stores vtbl_141915cb8)
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915cb8[];
// BSTEventSink<PoisonedWeapon::Event> scalar deleting dtor
extern "C" MiscStatIncrementer* sub_14066e880(MiscStatIncrementer* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    *(void**)self = BSTEventSink_PoisonedWeapon_Event_vftable;
    // bit 0 of flags requests freeing the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
