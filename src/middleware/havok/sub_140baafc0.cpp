// name: hkEntitySelectorListed::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkEntitySelectorListed; destroys the object and frees it when bit 0 of the flags is set)
// sub_140baafc0: EntitySelector ctor (sub-object at +8, vptr store, optional sized free of 0x18 bytes)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140baafc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140baafc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char selectedEntities[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140baafc0_a1) == 0x10, "Struct_140baafc0_a1 layout");
}
struct Alloc140aa66b0;
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419fb4a0[];

namespace {
struct Obj_sub_140baafc0 {
    void* __vftable;
};
}
extern "C" void* sub_140baafc0(Obj_sub_140baafc0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)((Struct_140baafc0_a1*)self)->selectedEntities, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    self->__vftable = hkpSaveContactPointsUtil_EntitySelector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
