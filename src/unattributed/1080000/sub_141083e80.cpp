// name: hkNiTriStripsShape::~hkNiTriStripsShape  // src: GUESS (confidence: medium) (resets vtables in sequence, tears down a counted element array with a per-element destructor, return)
// hkNiTriStripsShape deleting-less dtor: vtable resets, NiTLargeArray<hkNiTriStripsData> teardown.
#include "global_names.h"  // global names

namespace {
// Struct_141083e80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141083e80_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x80];
    void* unkA8;                        // A8
    void* stripsData;                        // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141083e80_self) == 0xB8, "Struct_141083e80_self layout");
}
extern "C" char DAT_141a83b38[];
extern "C" char DAT_141a83bb0[];
extern "C" char DAT_141a83b18[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];
extern "C" void NiPointer_dtor_f84d0(void* p);  // 1402f84d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" void** sub_141083e80(Struct_141083e80_self* self /* src: GUESS (high) */) {
    self->vtbl = hkNiTriStripsShape_vftable;
    self->unk20 = hkNiTriStripsShape_vftable_hkpShapeContainer;
    self->unkA8 = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
    void* data = self->stripsData;  // src: GUESS (medium) element buffer of the large array
    if (data) {
        // count is stored in the 8 bytes just before the element buffer
        unsigned long long* header = (unsigned long long*)((char*)data - 8);  // src: GUESS (medium) array header with count
        CRT_EHVectorDestructorIterator(data, 0x10, *header, NiPointer_dtor_f84d0);
        operator_delete_array_sized(header, 0x10ULL * *header + 8);
    }
    self->unk20 = hkpShapeContainer_vftable;
    self->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
