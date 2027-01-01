// name: hkpStiffSpringChainData::~hkpStiffSpringChainData  // src: EXE (RTTI: slot 0 of hkpStiffSpringChainData's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpStiffSpringChainData.h"
#include "havok_b_delete.h"

extern "C" void hkArray_dtor_77ce0(hkpStiffSpringChainData* self);  // 140b77ce0

extern "C" hkpStiffSpringChainData* sub_140b78310(hkpStiffSpringChainData* self, unsigned flags) throw(...) {
    hkArray_dtor_77ce0(self);  // ~hkArray<hkpStiffSpringChainData::ConstraintInfo, hkContainerHeapAllocator>
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
