// ISmoothingRayValidator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ISmoothingRayValidator.h
#include "types/ISmoothingRayValidator.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141acaf08[];

// sub_141243c00  name: ISmoothingRayValidator::`scalar deleting destructor'  // src: FO4_PDB (ISmoothingRayValidator::`scalar deleting destructor', vtable sim 0.73)
// ISmoothingRayValidator scalar deleting dtor: set vptr, conditionally free(this, 8)
ISmoothingRayValidator* ISmoothingRayValidator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141243c00);
    *(void**)this = ISmoothingRayValidator_vftable;
    // bit 0 of flags requests freeing the object (delete-with-free semantics)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
