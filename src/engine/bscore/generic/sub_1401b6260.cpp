// name: BSTEventSink<ClearArchiveRegistryEvent>::~BSTEventSink  // src: GUESS (confidence: high) (vptr store, deleteFlags bit 0 frees 8-byte object, scalar deleting dtor pattern)
// sub_1401b6260: BSTEventSink<ClearArchiveRegistryEvent> scalar deleting dtor (vptr set, optional free of 8-byte object)
#include "types/_A0xd1728e2c__ClearArchiveRegistrationListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417f4e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xd1728e2c__ClearArchiveRegistrationListener* sub_1401b6260(_A0xd1728e2c__ClearArchiveRegistrationListener* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    // vptr store, then bit 0 of flags selects whether to free the 8-byte object
    *(void**)self = BSTEventSink_BSResource_ClearArchiveRegistryEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
