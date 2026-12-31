// name: EnsureLazyByteBuffer  // src: GUESS (confidence: low) (lazily allocates 1-byte block via MM into obj+0x40 when null; owner class unknown)
// sub_140854480: lazily allocates a 1-byte block via the MM singleton into obj+0x40 if unset.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140854480_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140854480_self {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_140854480_self) == 0x48, "Struct_140854480_self layout");
}


extern "C" void sub_140854480(Struct_140854480_self* self) {
    if (self->unk40 == 0) {
        // DAT_14369ac98 == 2 means the MM singleton is already initialised; otherwise run the one-time init.
        *(void**)&self->unk40 = MemoryManager::Instance().Allocate(1, 0, false);
    }
}
