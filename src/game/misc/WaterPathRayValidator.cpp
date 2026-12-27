// WaterPathRayValidator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WaterPathRayValidator.h
#include "types/WaterPathRayValidator.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141acaf08[];

// sub_141243c60  name: WaterPathRayValidator::`scalar deleting destructor'  // src: FO4_PDB (WaterPathRayValidator::`scalar deleting destructor', vtable sim 0.73)
// sub_141243c60: ISmoothingRayValidator scalar deleting dtor (vftable store, conditional free of size 8)
WaterPathRayValidator* WaterPathRayValidator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141243c60);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = ISmoothingRayValidator_vftable;  // vftable store
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(self, 8);
    return (WaterPathRayValidator*)self;  // src: GUESS (low)
}
