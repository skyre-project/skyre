// name: hkWorldPageTable_Free  // src: GUESS (confidence: low) (frees the cached 0x3C-byte block of 143271430 and clears the pointer)
// sub_140c1ed60: if DAT_143271430 is set, invoke vtable[+0x10] on the TLS object's +0x58 member, then clear DAT_143271430.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143271430;
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c1ed60() {
    void* instance = hkMemoryExceptionTestingUtil_s_instance;
    if (instance) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        obj->blockFree(instance, 0x3C);
    }
    hkMemoryExceptionTestingUtil_s_instance = 0;
}
