// name: ExecuteAndClearPendingCallback  // src: GUESS (confidence: low) (calls stored function pointer at +0x108 on a singleton's +0x6b8 subobject, then nulls the pointer)
#include "types/BSGameDataSystemUtility.h"

namespace {
// Struct_141599660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141599660_self {
    unsigned char _pad_0[0x108];
    void* callback;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_141599660_self) == 0x110, "Struct_141599660_self layout");
}
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" void sub_141599660(Struct_141599660_self* self) {
    if (self->callback) {
        BSGameDataSystemUtility* mgr = BSGameDataSystemUtility_QInstance();  // src: GUESS (low) (singleton-like object returned by sub_1415999d0)
        // Invoke the stored callback once with the subobject at +0x6b8, then clear it.
        (((void (*)(void*))self->callback))(&mgr->installedDlcIds);
        self->callback = 0;
    }
}
