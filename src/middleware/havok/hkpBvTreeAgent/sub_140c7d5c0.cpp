// name: hkpBvTreeAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpBvTreeAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// Iterates 16-byte entries at this+0x18 (count at +0x20), calls obj->vfn[0x38](obj,a2) on each, then tail-calls this->vfn[0](this,1).
#include "types/hkpBvTreeAgent.h"

namespace {
// Struct_140c7d5c0_140c7d5c0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7d5c0_140c7d5c0_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140c7d5c0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7d5c0_b {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7d5c0_b) == 0x10, "Struct_140c7d5c0_b layout");
}

extern "C" long long sub_140c7d5c0(hkpBvTreeAgent* self, long long flags /* src: GUESS (medium) */) {
    hkpBvTreeAgent* p = self;
    Struct_140c7d5c0_b* b = (Struct_140c7d5c0_b*)p->collisionPartners.data;
    char* e = (char*)&((Struct_140c7d5c0_140c7d5c0_el*)b)[(long long)p->collisionPartners.size];
    for (; (char*)b != e; ++b) {
        void* obj = b->agent;
        if (obj)
            (*(void (**)(void*, long long))(*(char**)obj + 0x38))(obj, flags);
    }
    return ((long long (*)(hkpBvTreeAgent*, int))(*(const hkpBvTreeAgent_vtbl**)self)->__vecDelDtor)(self, 1);
}
