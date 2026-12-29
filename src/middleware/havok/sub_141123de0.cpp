#include "global_names.h"
// name: hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4,float> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4,float> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_141123de0: scalar deleting dtor for hkGeometryProcessing::IFunction<hkVector4,float> (vptr set, optional sized free)
extern "C" char DAT_141a984f8[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_141123de0 {
    void* __vftable;
};
}
extern "C" void* sub_141123de0(Obj_sub_141123de0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = hkGeometryProcessing_IFunction_hkVector4_float_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
