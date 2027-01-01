// name: hkVtableClassRegistry::~hkVtableClassRegistry  // src: EXE (RTTI: slot 0 of hkVtableClassRegistry's vtable, the deleting destructor)
// Destroys the vtable class registry and, if the flags say so, frees its memory.
#include "types/hkVtableClassRegistry.h"
#include "havok_object.h"

extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* map, hkMemoryAllocator* allocator);  // 140aa66b0: hkMapBase::clearAndDeallocate
extern "C" void hkMapBase_dtor(void* map);  // 140aa6510: the destructor of the map

extern "C" hkVtableClassRegistry* sub_140b2e3b0(hkVtableClassRegistry* self, unsigned flags) throw(...) {
    hkMapBase_clearAndDeallocate_a66b0(&self->map, havok::ContainerHeap());
    hkMapBase_dtor(&self->map);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
