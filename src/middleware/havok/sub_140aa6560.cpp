// name: hkHeapObject::operator new_140aa6560  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" DWORD DAT_14325a844;
extern "C" __int64 sub_140aa6560(unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (__int64)obj->blockAlloc(bytes);
}
