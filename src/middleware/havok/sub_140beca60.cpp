// name: hkaSkeletonMapper::~hkaSkeletonMapper  // src: LE_MAP (??1hkaSkeletonMapper@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaSkeletonMapper)
// sub_140beca60: hkaSkeletonMapper ctor (vtable store, member ctor at +0x10, base vtable store, return base vtable)
#include "global_names.h"  // global names
extern "C" char DAT_141a09ad8[];
extern "C" char DAT_141820b98[];
extern "C" void hkaSkeletonMapperData_dtor(void*);  // 140c45090

namespace {
struct Obj_sub_140beca60 {
    void* __vftable;
    unsigned char _pad_8[0x8];
    unsigned char unk10;
};
}
extern "C" void* sub_140beca60(Obj_sub_140beca60* self /* src: GUESS (high) */) {
    self->__vftable = hkaSkeletonMapper_vftable;
    hkaSkeletonMapperData_dtor(&self->unk10);
    self->__vftable = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
