// name: hkProcessFactorycreate  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.607))
#include "types/hkMemoryAllocator.h"
#include "types/hkProcessFactory.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkProcessFactory_ctor(void* p);  // 14115a430

extern "C" __int64 sub_14115a8a0(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkProcessFactory* r = (hkProcessFactory*)obj->blockAlloc(0x30u);
    r->memSizeAndFlags = 0x30;
    return (__int64)hkProcessFactory_ctor(r);
}
