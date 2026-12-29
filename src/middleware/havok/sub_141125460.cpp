#include "global_names.h"
// name: hkKdTreeCastCollector::~hkKdTreeCastCollector  // src: EXE (RTTI: slot 0 of hkKdTreeCastCollector's vtable, the deleting destructor)
// sub_141125460: hkKdTreeCastCollector scalar deleting dtor (vftable store; if (flags&1) free(this, 8); return this)
extern "C" char DAT_141a98618[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_141125460 {
    void* __vftable;
};
}
extern "C" void* sub_141125460(Obj_sub_141125460* a1, char a2) {
    a1->__vftable = hkKdTreeCastCollector_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
