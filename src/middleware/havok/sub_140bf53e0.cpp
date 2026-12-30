// name: hkaRagdollInstance::~hkaRagdollInstance  // src: COMMONLIB (vtable slot 0x0: ~hkaRagdollInstance() override)
// sub_140bf53e0: pre-hook dispatch on flags byte; TLS vtable call with size (0xFFFF -> 0x48); returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkaRagdollInstance_dtor_f36d0(hkaRagdollInstance*);  // 140bf36d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140bf53e0(hkaRagdollInstance* self, char deleteFlags /* src: GUESS (high) */) {
    hkaRagdollInstance_dtor_f36d0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x48);
        return self;
    }
    unsigned short storedSize = self->memSizeAndFlags;
    unsigned int blockSize;
    if (storedSize == 0xFFFF)
        blockSize = 0x48;
    else
        blockSize = storedSize;
    // hkfix: the TlsGetValue result IS the block; the allocator is at +0x58 (no extra deref of tls[0]).
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockSize);
    return self;
}
