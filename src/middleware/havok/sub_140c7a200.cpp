// name: hkpBoxBoxAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpBoxBoxAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c7a200: for each entry in the array at +0x22 (stride 4), call obj(+0x10)->vfn[0x28]; then tail-call this->vfn[0](this,1).
#include "types/hkpContactMgr.h"
#include "types/hkpBoxBoxAgent.h"

namespace {
// Struct_140c7a200_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a200_self_2 {
    unsigned char _pad_0[0x22];
    unsigned char contactPointIds[0x1F];          // 22  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char numContactPoints;                         // 41  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a200_self_2) == 0x42, "Struct_140c7a200_self_2 layout");
}

namespace {
// Struct_140c7a200_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a200_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0xA];
    unsigned char unk22[0x1F];          // 22  src: SHAPE (embedded object: address only)
    char unk41;                         // 41
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140c7a200_self) == 0x48, "Struct_140c7a200_self layout");
}
extern "C" __int64 sub_140c7a200(hkpBoxBoxAgent* agent /* src: GUESS (medium) */, __int64 collisionCtx /* src: GUESS (medium) */) {
    hkpBoxBoxAgent* self = agent;
    int i = 0;
    if ((((Struct_140c7a200_self_2*)self)->numContactPoints)) {
        char* p = (char*)&(*(unsigned char(*)[31])((Struct_140c7a200_self_2*)self)->contactPointIds);
        do {
            hkpContactMgr* o = (hkpContactMgr*)self->contactMgr;
            o->removeContactPointImpl(*(unsigned short*)p, (void*)collisionCtx);
            p += 4;
            i++;
        } while (i < (int)(unsigned char)(((Struct_140c7a200_self_2*)self)->numContactPoints));
    }
    return ((__int64 (*)(hkpBoxBoxAgent*, int))(*(const hkpBoxBoxAgent_vtbl**)self)->__vecDelDtor)(self, 1);
}
