// name: EXTERIOR_DATA::DeletingDtor  // src: LE_MAP (matched by reading the code, confidence: high: frees the 0x28-byte cell data used for exteriors; interiors free 0x60 bytes directly; LE map has it)
// sub_1402d38c0 -- scalar deleting destructor: free the buffer at +8 via the MemoryManager, destroy+delete the 8-byte
// helper at +0x10, and delete the 0x28-byte object itself when (flags & 1).
// (Fixed: the previous version called ~Obj() and then `delete self`, which ran the destructor a second time.)
#include "mem_alloc_free_tag_sized_delete.h"

// Opaque_1402d38c0_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d38c0_inner;

namespace {
// Struct_1402d38c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d38c0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* visibilityData;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d38c0_self) == 0x18, "Struct_1402d38c0_self layout");
}
extern "C" void BGSTerrainVisibilityData_dtor(void*);  // 14051cf40

extern "C" void* sub_1402d38c0(Struct_1402d38c0_self* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) noexcept {
    MMFree21(self->unk08);
    Opaque_1402d38c0_inner* inner = (Opaque_1402d38c0_inner*)self->visibilityData;  // src: GUESS (medium) -- 8-byte helper object at +0x10
    if (inner) {
        BGSTerrainVisibilityData_dtor(inner);
        operator_delete_sized(inner, 8);
    }
    if (flags & 1) operator_delete_sized(self, 0x28);
    return self;
}
