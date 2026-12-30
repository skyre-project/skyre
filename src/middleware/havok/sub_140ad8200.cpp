// name: hkbCharacter::~hkbCharacter  // src: COMMONLIB (vtable slot 0x0: ~hkbCharacter() override)
// sub_140ad8200: conditional TLS-dispatched release/dispatch helper on a1 with flag byte a2
#include "types/hkbCharacter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbCharacter_dtor_d7500(hkbCharacter* self);  // 140ad7500
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCharacter* sub_140ad8200(hkbCharacter* self, char flags) {
    hkbCharacter_dtor_d7500(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0xA0);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeAndFlags == 0xFFFF) ? 0xA0u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
