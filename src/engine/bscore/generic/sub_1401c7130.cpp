// name: `anonymous namespace'::ArchiveRegistrationListener::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<BSResource::ArchiveRegisteredEvent>; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor for BSTEventSink<BSResource::ArchiveRegisteredEvent>; frees via sub_1415a743c when bit0 of flags set.
#include "types/_A0xd1728e2c__ArchiveRegistrationListener.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417f63d8[];

extern "C" _A0xd1728e2c__ArchiveRegistrationListener* sub_1401c7130(_A0xd1728e2c__ArchiveRegistrationListener* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Reset the object's vtable pointer to the sink's vtable.
    *(void**)self = BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable;
    // Bit 0 of flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
