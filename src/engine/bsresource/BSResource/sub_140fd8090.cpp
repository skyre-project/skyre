// name: BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (?DoRegisterPostFlush@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01@@MAEXXZ, matched by vtable slot 0xf of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@$01 +1 more)
// sub_140fd8090: forwards node at +0x38 and byte 2 of dword at +0x10 to sub_140ecd500 on singleton DAT_1431a4fb0
#include "types/BSQueuedResourceCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

namespace {
// Struct_140fd8090_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd8090_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd8090_self) == 0x40, "Struct_140fd8090_self layout");
}

extern "C" char* DAT_1431a4fb0;
extern "C" void BSTaskPool_QueueDeferredJob(void* self /* src: GUESS (low) */, BSResource__IEntryDB__PostFlushNotify* node /* src: GUESS (low) */, int bias /* src: GUESS (low) */);  // 140ecd500

extern "C" void sub_140fd8090(BSQueuedResourceCollection* self /* src: GUESS (medium) */) {
    // dword at +0x10 holds a packed value; its byte 2 is passed as the bias
    unsigned int header = self->taskKey;  // src: GUESS (low)
    // callee is BSTaskPool::QueueDeferredJob (known name, comment only)
    BSTaskPool_QueueDeferredJob(g_BSTSingletonSDMBase_QInstancePtr_pinstanceS, (BSResource__IEntryDB__PostFlushNotify*)((Struct_140fd8090_self*)self)->unk38, (unsigned char)(header >> 16));
}
