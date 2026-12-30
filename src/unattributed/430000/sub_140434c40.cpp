// name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::DoRegisterPostFlush  // src: LE_MAP (?DoRegisterPostFlush@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@MAEXXZ, matched by vtable slot 0xf of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01 +1 more)
#include "types/BSQueuedResourceCollection.h"
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

namespace {
// Struct_140434c40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140434c40_self {
    unsigned char _pad_0[0x38];
    unsigned char postFlushNotify[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140434c40_self) == 0x40, "Struct_140434c40_self layout");
}
extern "C" char* DAT_1431e1180;
extern "C" void BSTaskPool_QueueDeferredJob(void* self, BSResource__IEntryDB__PostFlushNotify* node, int bias);  // 140ecd500

extern "C" void sub_140434c40(BSQueuedResourceCollection* self /* src: GUESS (medium) */) {
    // bits 16..23 of the dword at +0x10 are passed as the bias
    unsigned long long packed = self->taskKey;  // src: GUESS (medium)
    BSTaskPool_QueueDeferredJob(g_BSResource_EntryDB_BSFaceGenDB_pInstance, (BSResource__IEntryDB__PostFlushNotify*)((Struct_140434c40_self*)self)->postFlushNotify, (unsigned char)(packed >> 16));
}
