// name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (?DoRegisterPostFlush@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@MAEXXZ, matched by vtable slot 0xf of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01 +1 more)
// sub_140fd8090: forwards node at +0x38 and byte 2 of dword at +0x10 to sub_140ecd500 on singleton DAT_1431a4fb0
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

extern "C" char* DAT_1431a4fb0;
extern "C" void BSTaskPool_QueueDeferredJob(void* self /* src: GUESS (low) */, BSResource__IEntryDB__PostFlushNotify* node /* src: GUESS (low) */, int bias /* src: GUESS (low) */);  // 140ecd500

extern "C" void sub_140fd8090(BSQueuedResourceCollection* self /* src: GUESS (medium) */) {
    // dword at +0x10 holds a packed value; its byte 2 is passed as the bias
    unsigned int header = self->taskKey;  // src: GUESS (low)
    // callee is BSTaskPool::QueueDeferredJob (known name, comment only)
    BSTaskPool_QueueDeferredJob(g_BSTSingletonSDMBase_QInstancePtr_pinstanceS, (BSResource__IEntryDB__PostFlushNotify*)&self->__vftable_BSResource__IEntryDB__PostFlushNotify_, (unsigned char)(header >> 16));
}
