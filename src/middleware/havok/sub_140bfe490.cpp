// name: hkTypeInfoRegistry::create  // src: GUESS (confidence: medium) (allocates 0x30 bytes on the thread's heap and constructs an empty hkTypeInfoRegistry)
// sub_140bfe490: TLS-fetch, allocate 0x30-byte hkTypeInfoRegistry record via vfunc+8, init fields, return it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTypeInfoRegistry.h"
#include <windows.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" char DAT_1419e58f0[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkTypeInfoRegistry* sub_140bfe490() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkTypeInfoRegistry* v1 = (hkTypeInfoRegistry*)obj->blockAlloc(0x30);
    *(unsigned int*)&v1->memSizeAndFlags = 0x1FFFF;
    *(void**)v1 = hkTypeInfoRegistry_vftable;
    hkCachedHashMap_ctor_b5560((void**)&v1->map);
    v1->finishFlag = 1;
    v1->informMemoryTracker = 1;
    return v1;
}
