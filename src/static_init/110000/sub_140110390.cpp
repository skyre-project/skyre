// name: ReleaseBuffers  // src: GUESS (confidence: medium) (frees self+0x18 and self+0x0 via MemoryManager::Deallocate, nulling each; lazy OneTimeInit guard)
// sub_140110390 -- free the buffers at self->+0x18 and self->+0x0 through the MemoryManager (lazy init), nulling each.
#include "free_global_block.h"
#include "global_names.h"  // global names

namespace {
// Struct_140110390_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110390_self {
    void* unk00;                        // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140110390_self) == 0x20, "Struct_140110390_self layout");
}

// noexcept: the original ends the program if this throws.
extern "C" void sub_140110390(Struct_140110390_self* self) noexcept {
    FreeGlobalBlock(self->unk18);
    FreeGlobalBlock(self->unk00);
}
