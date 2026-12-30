// name: hkbCharacter::freePoseLocal  // src: GUESS (confidence: medium) (frees the local pose when it is its own)
// sub_140ad80f0: if the pending flag at +0x9d is set, hand the stored handle at
// +0x90 to sub_140aa3a70 through the per-thread record (TLS slot, field +0x58),
// then clear both fields.
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad80f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad80f0_self {
    unsigned char _pad_0[0x9D];
    char isPoseLocalOwned;  // 9D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad80f0_self) == 0x9E, "Struct_140ad80f0_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a844;
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* tlsRec, unsigned long long handle);  // 140aa3a70

extern "C" void sub_140ad80f0(hkbCharacter* self) {
    if (((Struct_140ad80f0_self*)self)->isPoseLocalOwned == 0)
        return;
    unsigned long long uVar1 = *(unsigned long long*)&self->poseLocal;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree(tls->heap, uVar1);
    *(unsigned long long*)&self->poseLocal = 0;
    ((Struct_140ad80f0_self*)self)->isPoseLocalOwned = 0;
}
