// name: NiSkinPartition::SetVertexBuffer  // src: GUESS (confidence: medium) (swaps the +0x48 buffer pointer, releases the old one and registers the new one via global vtable slo)
// sub_140f07550: swap *(this+0x48) with a new pointer, notifying the global object's vtable (slots 0x28 / 0x20).
#include "types/SkinPartitionIndexBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f07550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f07550_self {
    unsigned char _pad_0[0x48];
    void* buffer;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140f07550_self) == 0x50, "Struct_140f07550_self layout");
}
extern "C" void* DAT_14331d7c0;

extern "C" long long sub_140f07550(Struct_140f07550_self* self, SkinPartitionIndexBuffer* newBuffer /* src: GUESS (medium) */) {
    long long released;  // src: GUESS (medium) -- result of the release call on the old buffer
    if (self->buffer) {
        void* notifier = IRendererResourceManager_pInstance;  // src: GUESS (medium) -- global object whose vtable is called
        // rdx = the old +0x48 buffer (retail loads it before the release call)
        released = (*(long long (**)(void*, void*))(*(char**)notifier + 0x28))(notifier, self->buffer);
    }
    self->buffer = newBuffer;
    if (newBuffer) {
        void* notifier = IRendererResourceManager_pInstance;  // src: GUESS (medium) -- same global object, second notification
        return (*(long long (**)(void*, void*))(*(char**)notifier + 0x20))(notifier, newBuffer);
    }
    return released;  // src: GUESS (low)
}
