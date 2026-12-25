// name: ShadowSceneLightRef::Reset  // src: GUESS (confidence: medium) (removes the held light from the global ShadowSceneNode via RemoveLight, then clears the field and re)
#include "types/ShadowSceneNode.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct NiPointLight;
struct ShadowSceneNode;
namespace {
// Struct_1407f6300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f6300_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1407f6300_self) == 0x28, "Struct_1407f6300_self layout");
}
// sub_1407f6300: if a1->+0x20 is set, call sub_14150cff0(global, a1->+0x20), then clear +0x20 and release the object (vtable slot 1 on last ref).
extern "C" ShadowSceneNode* DAT_1420d68b0;

extern "C" void sub_1407f6300(Struct_1407f6300_self* self /* src: GUESS (medium) */) {
    if (self->unk20) {
        g_pMainShadowSceneNode->RemoveLight((NiPointLight*)self->unk20);
        NiRefObject* obj = (NiRefObject*)self->unk20;  // src: GUESS (medium)
        if (obj) {
            self->unk20 = 0;
            // refcount at +8; the last release calls the vtable's slot 1 (destructor-like)
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                obj->DeleteThis();
        }
    }
}
