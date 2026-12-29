#include "global_names.h"
// name: hkpFastMeshShape::hkpFastMeshShape  // src: EXE (constructor, RTTI: sets the vtable of hkpFastMeshShape)
// sub_140c79300: hkpFastMeshShape constructor (base ctor call, vptr at +0 and +0x20, returns this)
extern "C" void hkpMeshShape_ctor_55f10(void*, float, int);  // 140c55f10
extern "C" char DAT_141a10cf0[];
extern "C" char DAT_141a10d68[];

namespace {
struct Obj_sub_140c79300 {
    void* __vftable;
    unsigned char _pad_8[0x18];
    void* unk20;
};
}
extern "C" void* sub_140c79300(Obj_sub_140c79300* self, float radius, int numBitsForSubpartIndex) {
    hkpMeshShape_ctor_55f10(self, radius, numBitsForSubpartIndex);
    self->__vftable = hkpFastMeshShape_vftable;
    self->unk20 = hkpFastMeshShape_vftable_20;
    return self;
}
