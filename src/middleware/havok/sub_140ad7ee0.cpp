// name: hkbCharacter::setPoseLocalPointer  // src: GUESS (confidence: medium) (frees its own pose and takes over another one with the ownership flag)
// Save/restore stored pointer at +0x90 (via TLS slot 0 context) and set flag byte at +0x9D.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad7ee0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad7ee0_a1 {
    unsigned char _pad_0[0x90];
    void* buffer;  // 90  src: GUESS (low)
    unsigned char _pad_98[0x5];
    char isOwned;  // 9D  src: GUESS (medium)
    unsigned char _pad_9E[0x2];
};
static_assert(sizeof(Struct_140ad7ee0_a1) == 0xA0, "Struct_140ad7ee0_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a, void* b);  // 140aa3a70

extern "C" void sub_140ad7ee0(Struct_140ad7ee0_a1* self /* src: GUESS (medium) */, void* newPtr /* src: GUESS (high) */, char newFlag /* src: GUESS (high) */) {
    if (self->isOwned) {
        void* unk90 = self->buffer;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(Value->heap, unk90);
        self->buffer = newPtr;
        self->isOwned = newFlag;
    } else {
        self->buffer = newPtr;
        self->isOwned = newFlag;
    }
}
