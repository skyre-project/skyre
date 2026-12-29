#include "global_names.h"
// name: hkGeometryProcessing::IFunction<hkVector4,float>::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkGeometryProcessing::IFunction<hkVector4,float>; destroys the object and frees it when bit 0 of the flags is set)
// sub_141123e10: IFunction<hkVector4,float> scalar deleting dtor (vptr store; if (flags&1) free(this, 8))
extern "C" char DAT_141a984f8[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_141123e10 {
    void* __vftable;
};
}
extern "C" void* sub_141123e10(Obj_sub_141123e10* a1, char a2) {
    a1->__vftable = hkGeometryProcessing_IFunction_hkVector4_float_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
