// name: hkxSparselyAnimatedEnum::~hkxSparselyAnimatedEnum  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedEnum's vtable, the deleting destructor)
// sub_140c48ee0: release owned sub-object at +0x30, then conditional free/dispatch via TLS manager (flags a2).
#include "types/hkxSparselyAnimatedInt.h"
#include "types/hkxSparselyAnimatedEnum.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkBaseObject_dtor_480e0(hkxSparselyAnimatedInt* self);  // 140c480e0
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxSparselyAnimatedEnum* sub_140c48ee0(hkxSparselyAnimatedEnum* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkxEnum* enumRef = self->enum_;
    if (enumRef)
        hkReferencedObject_RemoveReference(enumRef);
    self->enum_ = 0;
    hkBaseObject_dtor_480e0(self);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x38);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x38;
    else
        blockBytes = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
