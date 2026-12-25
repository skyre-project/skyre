// name: hkHeapObject0x10::operator delete_140ac4ad0  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;

extern "C" void sub_140ac4ad0(void* a1) {
    if (a1) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = v->heap;
        obj->blockFree(a1, 0x10);
    }
}
