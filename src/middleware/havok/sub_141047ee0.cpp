// name: hkpWorldObject::RemoveProperty  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141047ee0 -- if p: with owner = p->+0x10 (and owner->+0x430 present) bracketed by
// sub_14104fce0 / sub_14104fd00, call sub_140b5d770((hkpWorldObject*)p, &tmp, arg).
#include "types/hkpWorldObject.h"

namespace {
// Struct_one_one: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_one_one {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}

namespace {
// Struct_Guard_owner: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Guard_owner {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*) throw(...);  // 14104fd00
extern "C" void hkpWorldObject_removeProperty(hkpWorldObject*, void*, int) throw(...);  // 140b5d770
namespace {
struct Guard {
    char* owner;
    int one;
    __forceinline Guard(char* o) : owner(o), one(1) {
        if (o && ((Struct_one_one*)o)->unk430) bhkWorld_LockForWrite(((Struct_one_one*)o)->unk430);
    }
    __forceinline ~Guard() {
        if (owner && ((Struct_Guard_owner*)owner)->unk430) bhkWorld_UnlockForWrite(((Struct_Guard_owner*)owner)->unk430);
    }
};
}
extern "C" void sub_141047ee0(hkpWorldObject* self, int arg) throw(...) {
    if (self) {
        Guard g((char*)self->world);
        void* tmp;
        hkpWorldObject_removeProperty(self, &tmp, arg);
    }
}
