// name: GMutex_AreadyLockedAcquireInterface::`scalar deleting destructor'  // src: FO4_PDB (order: Scaleform::Mutex_AreadyLockedAcquireInterface::`scalar deleting destructor'; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 43)
// sub_140e13c70: vtable-set + conditional sized delete (scalar deleting dtor, size 0x10).
#include <windows.h>
#include "types/GVClass_141a2d350.h"
#include "global_names.h"
extern "C" char DAT_141a2d350[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140e13c70(GVClass_141a2d350* self /* src: EXE (the objects of vtable 141a2d350 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GAcquireInterface_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return (void**)self;
}
