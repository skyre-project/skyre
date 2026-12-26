// name: `anonymous namespace'::MemoryManagerFileFactory::OpenSingletonFile  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMemoryManagerFileFactory; the LE vtable of the class has the same number of slots and this function there)
#include "types/_A0x3b6c7024__MemoryManagerFileFactory.h"
#include <intrin.h>
#include "types/Struct_14060a920.h"
#include "global_names.h"  // global names

namespace {
// Struct_140665160_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665160_outSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140665160_outSlot) == 0x8, "Struct_140665160_outSlot layout");
}

// name: MemoryManagerFile::InterlockedInit  // src: GUESS (confidence: medium) (interlocked 0->1 claim, sets vtable)
// Interlocked one-time init of a MemoryManagerFile at self: sets vtable, runs sub-init, returns whether this call won the race.
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool a5, void* a6);  // 140ebfd70
extern "C" char DAT_141914a50[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140665160(_A0x3b6c7024__MemoryManagerFileFactory* self /* src: GUESS (medium) */, Struct_14060a920* ctx /* src: GUESS (low) */, Struct_140665160_outSlot* outSlot /* src: GUESS (medium) */) {
    // Claim the init flag at self+0x20 (0 -> 1); only the winner runs the init below.
    long prevState = _InterlockedCompareExchange((volatile long*)&self->isFileInUse, 1, 0);  // src: GUESS (high)
    bool won = prevState == 0;  // src: GUESS (high)
    if (!prevState) {
        _mm_mfence();
        void** slot = &self->singletonFile;  // src: GUESS (medium)
        self->singletonFile = MemoryManagerFile_vftable;
        BSSystemFile_ctor_bfd70(&self->systemFile[0], ctx, (void*)1, (void*)2, false, 0);
        outSlot->unk00 = slot;
    }
    return (unsigned int)(bool)(won);
}
