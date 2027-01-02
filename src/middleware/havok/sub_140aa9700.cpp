// name: hkMultiThreadCheck::staticInit  // src: HAVOK_SDK (between matched neighbours of the same object 0.642, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkMultiThreadCheck::staticInit(hkMemoryAllocator *))
// Init TLS-cached critical-section record; stores a1 and returns the lock record address.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a8e8;
extern "C" void* DAT_14325a8f0;
extern "C" unsigned long long DAT_14325a900;
extern "C" unsigned int DAT_14325a908;
extern "C" unsigned int DAT_14325a90c;
extern "C" void* DAT_14325a910;
extern "C" long long DAT_14325a918;
extern "C" void* DAT_14325a8f8;
extern "C" void* DAT_14325b9b0;
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" void* hkStackTracer_getSharedInstance();  // 140ab2e80
extern "C" void RefCountedObject_Release(void* p);  // 140aa2890

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aa9700(hkMemoryAllocator* memoryAllocator /* name src: FO4_PDB */) {
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    void* criticalSection = obj->blockAlloc(0x28);
    if (criticalSection)
        hkMultiThreadCheck_m_criticalSection = hkCriticalSection_ctor(criticalSection, 0x3e8);
    else
        hkMultiThreadCheck_m_criticalSection = 0;
    void* tracer = hkSingleton_hkStackTracer_s_instance;
    if (!tracer) {
        tracer = hkStackTracer_getSharedInstance();
        if (hkSingleton_hkStackTracer_s_instance)
            RefCountedObject_Release(hkSingleton_hkStackTracer_s_instance);
        hkSingleton_hkStackTracer_s_instance = tracer;
    }
    hkMultiThreadCheck_s_stackTracer = tracer;
    hkMultiThreadCheck_s_stackTree = &hkMultiThreadCheck_s_stackTreeStorage;
    hkMultiThreadCheck_s_stackTreeStorage = 0;
    DAT_14325a908 = 0;
    DAT_14325a90c = 0x80000000;
    DAT_14325a918 = -1;
    DAT_14325a910 = memoryAllocator;
    return &hkMultiThreadCheck_s_stackTreeStorage;
}
