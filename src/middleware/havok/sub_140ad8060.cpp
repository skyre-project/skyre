// name: hkbCharacter::allocatePoseLocal  // src: GUESS (confidence: medium) (allocates one 0x30-byte transform per bone and fills them with the skeleton's reference pose)
// sub_140ad8060 -- if this->+0x90 null: n=this->(this->+0x50)->+0x20->+0x30; this->+0x98=n; this->+0x90 = MM alloc from TLS mgr (n*0x30); copy-init from a->+0x38 with count a->+0x40 * 0x30; this->+0x9d=1.
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad8060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad8060_self {
    unsigned char _pad_0[0x9D];
    unsigned char isPoseLocalOwned;  // 9D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8060_self) == 0x9E, "Struct_140ad8060_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkMemoryRouter_easyAlloc(void*, unsigned int);  // 140aa3a10
extern "C" void hkString_memCpy(void*, void*, unsigned int);  // 140aa5f70

extern "C" void sub_140ad8060(hkbCharacter* self) {
    if (*(void**)&self->poseLocal == 0) {
        hkaSkeleton* a = (hkaSkeleton*)*(char**)&self->setup->animationSkeleton;
        int n = a->bones.size;
        self->poseLocal.size = n;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* p = hkMemoryRouter_easyAlloc(tls->heap, (unsigned int)n * 0x30u);
        *(void**)&self->poseLocal = p;
        hkaSkeleton* b = (hkaSkeleton*)*(char**)&self->setup->animationSkeleton;
        hkString_memCpy(p, b->referencePose.data, (unsigned int)b->referencePose.size * 0x30u);
        ((Struct_140ad8060_self*)self)->isPoseLocalOwned = 1;
    }
}
