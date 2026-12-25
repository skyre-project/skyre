// name: hkVersionPatchManager::create  // src: GUESS (confidence: medium) (allocates an hkVersionPatchManager on the thread's heap and constructs it)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkVersionPatchManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" long long hkVersionPatchManager_ctor(hkVersionPatchManager* p);  // 140c72950

extern "C" long long sub_140c74360() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkVersionPatchManager* r = (hkVersionPatchManager*)mm->blockAlloc(0x38);
    r->memSizeAndFlags = 0x38;
    return hkVersionPatchManager_ctor(r);
}
