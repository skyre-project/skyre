// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140152b30: forwards embedded node (+0x38) and bias byte from flags (+0x10) to sub_140ecd500
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

namespace {
// Struct_140152b30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140152b30_self {
    unsigned char _pad_0[0x38];
    unsigned char postFlushNotify[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140152b30_self) == 0x40, "Struct_140152b30_self layout");
}

extern "C" char* DAT_14219dee8;
extern "C" void BSTaskPool_QueueDeferredJob(void* self, BSResource__IEntryDB__PostFlushNotify* node, int bias);  // 140ecd500

extern "C" void sub_140152b30(BSQueuedResourceCollection* self) {
    long long flags = self->taskKey;  // src: GUESS (low) (dword at +0x10, only bits 16-23 used)
    // sub_140ecd500 is BSTaskPool::QueueDeferredJob (known name, comment only)
    BSTaskPool_QueueDeferredJob(BSResource_EntryDB_BSModelDB_D_pInstance, (BSResource__IEntryDB__PostFlushNotify*)((Struct_140152b30_self*)self)->postFlushNotify, (unsigned char)(flags >> 16));
}
