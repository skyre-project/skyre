// hkaSkeletonMapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaSkeletonMapper.h
#include "types/hkaSkeletonMapperData.h"
#include "types/hkaSkeletonMapper.h"
extern "C" void hkaSkeletonMapperData_ctor(void*);  // 140c45020
extern "C" void hkaSkeletonMapperData_assign(void*, void*);  // 140bef390
extern "C" char vtbl_141a09ad8[];

// sub_140beca00  name: hkaSkeletonMapper::hkaSkeletonMapper  // src: EXE (RTTI hkaSkeletonMapper; stores its vtable into this last (constructor), in no vtable slot)
// sub_140beca00 -- skeleton-mapper-style ctor
void* hkaSkeletonMapper::sub_140beca00(hkaSkeletonMapperData* mapping /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140beca00);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = vtbl_141a09ad8;
    hkaSkeletonMapperData_ctor(&this->mapping);
    hkaSkeletonMapperData_assign(&this->mapping, mapping);
    return this;
}
