// name: hkbCharacter::setWorldFromModelPointer  // src: GUESS (confidence: medium) (frees its own transform record and takes over another one with the ownership flag)
// sub_140ad7e30 -- if (self->flag9c) free the old 0x30-byte record at self->+0x88 via the
// TLS allocator (vtbl[2]); then store the new pointer and flag.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140ad7e30(hkbCharacter* self, void* v, unsigned char flag) {
    if (*(unsigned char*)&self->poseLocal.pad0C != 0) {
        void* old = self->worldFromModel;
        if (old != nullptr) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void** alloc = (void**)tls->heap;
            ((hkMemoryAllocator*)alloc)->blockFree(old, 0x30u);
        }
    }
    self->worldFromModel = v;
    *(unsigned char*)&self->poseLocal.pad0C = flag;
}
