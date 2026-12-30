// name: hkProcessFactory::hkProcessFactory  // src: HAVOK_SDK (similar code, object vote 0.863, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkProcessFactory::hkProcessFactory(void))
// sub_14115a430: hkProcessFactory ctor; sets vtable/fields, allocates a spin-lock object from TLS factory into +0x28.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkProcessFactory.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a995b0[];
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80

extern "C" void* sub_14115a430(hkProcessFactory* factory /* src: GUESS (medium) */) {
    hkProcessFactory* p = factory;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)p = hkProcessFactory_vftable;
    p->freeTag = 0;
    p->name2creationFunction.data = 0;
    p->name2creationFunction.size = 0;
    p->name2creationFunction.capacityAndFlags = 0x80000000;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    void* cs = obj->blockAlloc(0x28);
    if (cs)
        *(void**)&p->criticalSection = hkCriticalSection_ctor(cs, 0x7d0);
    else
        p->criticalSection = 0;
    return factory;
}
