// name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (?DoRegisterPostFlush@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@MAEXXZ, matched by vtable slot 0xf of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01 +1 more)
#include "types/BSQueuedResourceCollection.h"
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

extern "C" char* DAT_1431e1180;
extern "C" void BSTaskPool_QueueDeferredJob(void* self, BSResource__IEntryDB__PostFlushNotify* node, int bias);  // 140ecd500

extern "C" void sub_140434c40(BSQueuedResourceCollection* self /* src: GUESS (medium) */) {
    // bits 16..23 of the dword at +0x10 are passed as the bias
    unsigned long long packed = self->taskKey;  // src: GUESS (medium)
    BSTaskPool_QueueDeferredJob(g_BSResource_EntryDB_BSFaceGenDB_pInstance, (BSResource__IEntryDB__PostFlushNotify*)&self->__vftable_BSResource__IEntryDB__PostFlushNotify_, (unsigned char)(packed >> 16));
}
