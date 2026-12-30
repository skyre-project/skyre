// name: BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::operator->  // src: FO4_PDB (BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::operator->, Diaphora partial match (Local affinity, ratio 0.721), agrees with candidate rank 1)
// sub_140152160 -- lazily create the 0x98-byte object at this+0x8 (ctor sub_140151f40(obj, this->+0x18, this->+0x10)) and
// install it in the intrusive-refcounted slot (addref new, release old: vtbl[0] when last); returns &this->+8.
#include "polymorphic_object.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include <intrin.h>
#include "mem_tag_rwlock_extra_list.h"

namespace {
// Struct_140152160_newObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140152160_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140152160_oldObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140152160_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140152160_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140152160_self_2 {
    unsigned char _pad_0[0x10];
    void* parent;                       // 10  // src: FO4_PDB (confidence: medium) (BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::pParent)
    int priority;                       // 18  // src: FO4_PDB (confidence: medium) (BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::ePriority)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140152160_self_2) == 0x20, "Struct_140152160_self_2 layout");
}

namespace {
// Struct_140152160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140152160_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140152160_self) == 0x20, "Struct_140152160_self layout");
}
extern "C" void* AnimationSystemUtils_TESModelAndAnimationHandles_ctor(void*, int, void*);  // 140151f40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Obj {
    static void* operator new(unsigned long long) { return MMAlloc(0x98); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x98); }
    Obj(int a, void* b) { AnimationSystemUtils_TESModelAndAnimationHandles_ctor(this, a, b); }
};
}
extern "C" char* sub_140152160(BSAutoQueuedResourceCollection* self) {
    if (self->queuedHandles == nullptr) {
        char* newObj = (char*)new Obj((((Struct_140152160_self_2*)self)->priority), (((Struct_140152160_self_2*)self)->parent));  // src: GUESS (medium)
        char* oldObj = (char*)self->queuedHandles;  // src: GUESS (medium)
        if (newObj != oldObj) {
            if (newObj) _InterlockedIncrement((volatile long*)&((Struct_140152160_newObj*)newObj)->refCount[0]);  // addref new
            self->queuedHandles = newObj;
            if (oldObj) {
                // release old; destroy it via vtbl[0] when this was the last reference
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_140152160_oldObj*)oldObj)->refCount[0], -1) == 1) ((PolymorphicObject*)oldObj)->DeletingDtor(1);
            }
        }
    }
    return (char*)&self->queuedHandles;
}
