#include "global_names.h"
// name: hkpConstraintUtils::CollectConstraintsFilter::~CollectConstraintsFilter  // src: EXE (RTTI: slot 0 of hkpConstraintUtils::CollectConstraintsFilter's vtable, the deleting destructor)
// sub_140c414f0: scalar deleting dtor for hkpConstraintUtils::CollectConstraintsFilter (vptr store, conditional delete)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a126a8[];

namespace {
struct Obj_sub_140c414f0 {
    void* __vftable;
};
}
extern "C" void* sub_140c414f0(Obj_sub_140c414f0* a1, char a2) {
    a1->__vftable = hkpConstraintUtils_CollectConstraintsFilter_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8u);
    return a1;
}
