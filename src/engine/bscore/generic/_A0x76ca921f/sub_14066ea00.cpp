// name: BSTEventSink<GrandTheftHorse::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@GrandTheftHorse; scalar deleting destructor stores vtbl_141915d48)
#include "types/MiscStatIncrementer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915d48[];

// BSTEventSink<GrandTheftHorse::Event> scalar deleting dtor
extern "C" MiscStatIncrementer* sub_14066ea00(MiscStatIncrementer* self /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    *((void**)self) = BSTEventSink_GrandTheftHorse_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
