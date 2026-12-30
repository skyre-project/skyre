// name: hkpEntityListener::~hkpEntityListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpEntityListener())
// sub_1402d3ad0: hkpEntityListener-style scalar deleting dtor; set vptr, if (flags&1) sized-delete(this,8), return this.
#include "global_names.h"  // global names
extern "C" char DAT_141823fe8[];
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_1402d3ad0 {
    void* __vftable;
};
}
extern "C" void* sub_1402d3ad0(Obj_sub_1402d3ad0* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    self->__vftable = hkpEntityListener_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 8);
    return self;
}
