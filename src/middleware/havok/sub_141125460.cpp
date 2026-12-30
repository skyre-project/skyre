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
extern "C" void* sub_141125460(Obj_sub_141125460* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    self->__vftable = hkKdTreeCastCollector_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
