// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::DoRegisterPostFlush  // src: GUESS (confidence: high) (by vtable slot: slot 0xf of BSQueuedResourceCollectionBase; 3 of 3 other sourced functions in this slot have the name)
// sub_14019ca00: forwards node at +0x38 and byte 2 of dword at +0x10 to sub_140ecd500 on DAT_14219dee8.
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSQueuedResourceCollection.h"
struct BSResource__IEntryDB__PostFlushNotify;


extern "C" char* DAT_14219dee8;
extern "C" void BSTaskPool_QueueDeferredJob(void* self, BSResource__IEntryDB__PostFlushNotify* node, int bias);  // 140ecd500

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14019ca00(BSQueuedResourceCollection* entry /* src: GUESS (low) */) {
    uint32_t v = entry->taskKey;
    BSTaskPool_QueueDeferredJob(BSResource_EntryDB_BSModelDB_D_pInstance, (BSResource__IEntryDB__PostFlushNotify*)&entry->__vftable_BSResource__IEntryDB__PostFlushNotify_, (uint8_t)(v >> 16));
}
