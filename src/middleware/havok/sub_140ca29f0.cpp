// name: hkxEnvironment::~hkxEnvironment  // src: EXE (RTTI: slot 0 of hkxEnvironment's vtable, the deleting destructor)
// Destroys the environment and, if the flags say so, frees its memory.
#include "types/hkxEnvironment.h"
#include "havok_object.h"

extern "C" void hkArray_hkxEnvironment_Variable_hkContainerHeapAllocator_dtor(hkxEnvironment* self);  // 140ca2950: hkArray<hkxEnvironment::Variable, hkContainerHeapAllocator>::~hkArray<hkxEnvironment::Variable, hkContainerHeapAllocator>

extern "C" hkxEnvironment* sub_140ca29f0(hkxEnvironment* self, unsigned flags) throw(...) {
    hkArray_hkxEnvironment_Variable_hkContainerHeapAllocator_dtor(self);
    return havok::FreeDestroyed(self, flags);
}
