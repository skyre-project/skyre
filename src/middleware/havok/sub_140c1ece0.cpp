// name: hkWorldPageTable_Refresh  // src: GUESS (confidence: low) (frees the cached 0x3C-byte block of 143271430 and gets a new one through sub_140c1ecb0)
// sub_140c1ece0: TLS-cached lookup; invalidates the cached global via vfunc +0x10, then refetches via vfunc +8 and caches sub_140c1ecb0's result.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char* sub_140c1ecb0(char* a);
extern "C" char* DAT_143271430;
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c1ece0() {
    char* g = hkMemoryExceptionTestingUtil_s_instance;
    if (g) {
        hkMemoryRouter* p = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = p->heap;
        obj->blockFree(g, 0x3C);
    }
    hkMemoryRouter* memBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj2 = memBlock->heap;
    char* result = (char*)obj2->blockAlloc(0x3C);
    if (result) {
        result = sub_140c1ecb0(result);
        hkMemoryExceptionTestingUtil_s_instance = result;
    } else {
        hkMemoryExceptionTestingUtil_s_instance = 0;
    }
    return result;
}
