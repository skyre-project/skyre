// name: BSResource::CacheDrive::Task::Task  // src: FO4_PDB (order: between 140ed82a0 and 140ed8610; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 93, here 117)
// sub_140ed84b0: BSResource::CacheDrive::Task ctor (refcount 0, vtable, lock members at +0x10/+0x20, owner at +0x28).
#include "types/BSResource__CacheDrive__Task.h"
#include <new>
#include "global_names.h"  // global names
struct Opaque_140ed84b0_owner;

extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0: member ctor (+0x10)
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30: its dtor (EH unwind only)
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970: member ctor (+0x20)
extern "C" char DAT_141a45868[];  // BSResource::CacheDrive::Task vftable

namespace {
struct MemberA {
    char pad[0x10];
    __forceinline MemberA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~MemberA() { BSTArrayHeapAllocator_dtor(this); }
};
struct MemberB {
    char pad[0x8];
    __forceinline MemberB() { BSTArrayBase_ctor(this); }
};
struct TaskBase {
    void* vtbl;
    unsigned refCount;
    __forceinline TaskBase(void* vt) : refCount(0) { vtbl = vt; }
};
struct Task : TaskBase {
    MemberA a;
    MemberB b;
    void* owner;
    void* next;
    unsigned short flags;
    __forceinline Task(void* o) : TaskBase(BSResource_CacheDrive_Task_vftable), owner(o), next(0), flags(0) {}
};
}

extern "C" void* sub_140ed84b0(BSResource__CacheDrive__Task* self, Opaque_140ed84b0_owner* owner /* src: GUESS (high) (stored into +0x28 owner slot) */) {
    __assume(self != 0);
    return new ((void*)self) Task(owner);
}
