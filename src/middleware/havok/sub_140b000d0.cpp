// name: hkbCharacterSetup::~hkbCharacterSetup  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140b000d0: conditional init/teardown of a[0x0..] object via TLS-held dispatcher (vcall +0x10)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbCharacterSetup.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void** hkbCharacterSetup_dtor_ffd40(hkbCharacterSetup* self);  // 140affd40
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140b000d0(hkbCharacterSetup* self, char deleteFlags /* src: GUESS (high) */) {
    hkbCharacterSetup_dtor_ffd40(self);
    if ((deleteFlags & 1) == 0)
        return ((char*)self);
    if ((deleteFlags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x58);
        return ((char*)self);
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x58;
    else
        allocSize = memSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return ((char*)self);
}
