// name: GAcquireInterface_AcquireDesc::AddHandlers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744, 1 matched callees agree; declared bool GAcquireInterface_AcquireDesc::AddHandlers(void (__cdecl*)(void *)))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d75850: call sub_140d758e0 on each array entry; on failure unwind earlier entries via sub_140d76530; returns 1 on full success, else 0
#include "skd_ints.h"
// Opaque_140d75850_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d75850_a2;

namespace {
// Struct_140d75850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d75850_a1 {
    void* waitables;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d75850_a1) == 0x10, "Struct_140d75850_a1 layout");
}
extern "C" char GWaitable_AddWaitHandler(void* a, void* b, void* c);  // 140d758e0
extern "C" void Scaleform_Waitable_RemoveWaitHandler(void* a, void* b, void* c);  // 140d76530

extern "C" char sub_140d75850(Struct_140d75850_a1* self /* src: GUESS (medium) */, Opaque_140d75850_a2* handler) {
    unsigned int i = 0;
    s64 position;
    if (self->count <= i)
        return 1;
    do {
        position = (unsigned long long)i * 8;
        if (!GWaitable_AddWaitHandler(*(void**)((char*)self->waitables + position), handler, self))
            goto fail;
        i = i + 1;
    } while (i < self->count);
    return 1;
fail:
    while (i) {
        position -= 8;
        Scaleform_Waitable_RemoveWaitHandler(*(void**)((char*)self->waitables + position), handler, self);
        i = i - 1;
    }
    return 0;
}
