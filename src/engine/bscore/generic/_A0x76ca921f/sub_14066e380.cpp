// name: `anonymous namespace'::LocationDiscoveryToMiscStatHandler::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<LocationDiscovery::Event>; 1 of 1 other sourced functions in this slot have the name)
// sub_14066e380: scalar deleting dtor for BSTEventSink<LocationDiscovery::Event>; sets vtable, conditionally frees (size 8).
#include "types/_A0x76ca921f__LocationDiscoveryToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915ac0[];

extern "C" _A0x76ca921f__LocationDiscoveryToMiscStatHandler* sub_14066e380(_A0x76ca921f__LocationDiscoveryToMiscStatHandler* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_LocationDiscovery_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;
}
