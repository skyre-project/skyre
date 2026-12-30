// name: `anonymous namespace'::MemoryManagerFileFactory::CloseSingletonFile  // src: FO4_PDB (`anonymous namespace'::MemoryManagerFileFactory::CloseSingletonFile, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.903), agrees with candidate rank 1)
#include "polymorphic_object.h"
#include "types/_A0x3b6c7024__MemoryManagerFileFactory.h"
#include <intrin.h>

namespace {
// Struct_1406651e0_apFile: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406651e0_apFile {
    void* file;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406651e0_apFile) == 0x8, "Struct_1406651e0_apFile layout");
}

// Clears *slot if it still points at self+8, after winning a CAS on the flag at self+0x20.
extern "C" char sub_1406651e0(_A0x3b6c7024__MemoryManagerFileFactory* self, Struct_1406651e0_apFile* apFile /* name src: FO4_PDB */) {
    if (apFile->file != (char*)&self->singletonBuffer) return 0;
    // Claim the flag (1 -> 0); bail out if another thread already took it.
    if (_InterlockedCompareExchange((volatile long*)&self->lock, 0, 1) != 1) return 0;
    _mm_mfence();
    void* held = apFile->file;  // src: GUESS (medium)
    // Vtable slot 0 invoked with a null second argument, likely a release/destroy call.
    ((PolymorphicObject*)held)->DeletingDtor(0);
    apFile->file = nullptr;
    return 1;
}
