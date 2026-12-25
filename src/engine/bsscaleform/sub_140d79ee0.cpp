// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (scalar deleting dtor; sets vtable 0x141a2dbd8, frees 8-byte object if bit 0 set)
// sub_140d79ee0: scalar deleting dtor; sets vptr to 0x141a2dbd8, frees this (size 8) if a2&1, returns this.
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a2dbd8[];
extern "C" void* sub_140d79ee0(void** self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Store the vtable pointer first; bit 0 of flags requests freeing the object.
    *self = FunctionTable_BSScaleformObject_dtor;
    if (flags & 1) operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
