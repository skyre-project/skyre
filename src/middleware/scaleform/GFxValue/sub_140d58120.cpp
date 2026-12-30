// name: GFx_SpriteGetTextSnapshot  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared void GFx_SpriteGetTextSnapshot(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d58120: looks up a child via sub_140d606c0, allocates 0x90 bytes via the manager vtable, initialises, registers, and releases the object.
#include "types/GMemoryHeap.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d58120_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d58120_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d58120_v4) == 0x18, "Struct_140d58120_v4 layout");
}
extern "C" char* GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" char* GASTextSnapshotObject_ctor(char* a, char* b);  // 140dcfc10
extern "C" void sub_140dd0d40(char* a, char* b);
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d58120(GASFnCall* self) {
    char* target = GFx_SpriteGetTarget(self);
    if (target) {
        GMemoryHeap* mgr = (GMemoryHeap*)(*(char**)&self->Env->StringContext_pContext->pHeap);
        char* snapshotMemory = (char*)mgr->vtbl->Alloc_A(mgr, 0x90, 0);
        Struct_140d58120_v4* textSnapshotObject;
        if (snapshotMemory)
            textSnapshotObject = (Struct_140d58120_v4*)GASTextSnapshotObject_ctor(snapshotMemory, (char*)self->Env);
        else
            textSnapshotObject = 0;
        sub_140dd0d40((char*)textSnapshotObject, target);
        GASValue_SetAsObject((char*)self->Result, (char*)textSnapshotObject);
        if (textSnapshotObject) {
            int unk10 = textSnapshotObject->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                textSnapshotObject->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)textSnapshotObject);
            }
        }
    }
}
