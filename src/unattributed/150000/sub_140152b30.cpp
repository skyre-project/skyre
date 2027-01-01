// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of BSQueuedResourceCollectionBase; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140152b30: forwards embedded node (+0x38) and bias byte from flags (+0x10) to sub_140ecd500
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

extern "C" char* DAT_14219dee8;
extern "C" void BSTaskPool_QueueDeferredJob(void* self, BSResource__IEntryDB__PostFlushNotify* node, int bias);  // 140ecd500

extern "C" void sub_140152b30(BSQueuedResourceCollection* self) {
    long long flags = self->taskKey;  // src: GUESS (low) (dword at +0x10, only bits 16-23 used)
    // sub_140ecd500 is BSTaskPool::QueueDeferredJob (known name, comment only)
    BSTaskPool_QueueDeferredJob(BSResource_EntryDB_BSModelDB_D_pInstance, (BSResource__IEntryDB__PostFlushNotify*)&self->__vftable_BSResource__IEntryDB__PostFlushNotify_, (unsigned char)(flags >> 16));
}
