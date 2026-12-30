// name: hkbClipTriggerArray::~hkbClipTriggerArray  // src: COMMONLIB (vtable slot 0x0: ~hkbClipTriggerArray() override)
// sub_140ae24b0: flag-gated dispatch via TLS object's vtable slot 2 (returns a1)
#include "types/hkMemoryAllocator.h"
#include "types/hkbClipTriggerArray.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" void hkbClipTriggerArray_dtor_e09b0(hkbClipTriggerArray*);  // 140ae09b0
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae24b0(hkbClipTriggerArray* self, char deleteFlags /* src: GUESS (high) */) {
    hkbClipTriggerArray_dtor_e09b0(self);
    if (!(deleteFlags & 1)) return self;
    if (deleteFlags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x20u : (unsigned int)memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
