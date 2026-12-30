// name: GFxMeshCache::AddShapeToKillList  // src: SCALEFORM_SDK (called from a matched function 0.946; declared void GFxMeshCache::AddShapeToKillList(GFxShapeBase *))
#include "types/GFxShapeBase.h"
#include "types/GFxMeshCache.h"
#include <windows.h>

namespace {
// Struct_140df1ac0_unkA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1ac0_unkA8 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1ac0_unkA8) == 0x10, "Struct_140df1ac0_unkA8 layout");
}

namespace {
// Struct_140df1ac0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1ac0_p {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140df1ac0_p) == 0x30, "Struct_140df1ac0_p layout");
}

namespace {
// Struct_140df1ac0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1ac0_v4 {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* owner;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1ac0_v4) == 0x18, "Struct_140df1ac0_v4 layout");
}

// sub_140df1ac0: lock this+0xB8, if node(a2+0x28) exists relink it at head of list this+0xA8, unlock.
extern "C" void sub_140df1ac0(GFxMeshCache* self, GFxShapeBase* shape) {
    GFxShapeBase* p = shape;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    Struct_140df1ac0_v4* unk28 = (Struct_140df1ac0_v4*)p->cachedMeshSets;
    if (unk28) {
        p->cachedMeshSets = 0;
        p->meshCache = 0;
        unk28->owner = 0;
        unk28->next = self->killList;
        unk28->prev = &self->killList;
        ((Struct_140df1ac0_unkA8*)self->killList)->prev = unk28;
        self->killList = unk28;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
}
