#include "global_names.h"
// name: hkpSaveContactPointsUtil::EntitySelector::~EntitySelector  // src: EXE (RTTI hkpSaveContactPointsUtil::EntitySelector; scalar deleting destructor stores vtbl_1419fb4a0)
// hkpSaveContactPointsUtil::EntitySelector scalar deleting dtor: set vtable, conditional sized free, return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419fb4a0[];

namespace {
struct Obj_sub_140baaf90 {
    void* __vftable;
};
}
extern "C" void* sub_140baaf90(Obj_sub_140baaf90* self, char flags) {
    self->__vftable = hkpSaveContactPointsUtil_EntitySelector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
