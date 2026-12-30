// name: hkDefaultBuiltinTypeRegistry::reinitialize  // src: HAVOK_SDK (vtable slot 0x7 of hkDefaultBuiltinTypeRegistry, declared by hkBuiltinTypeRegistry: void reinitialize())
// Initialises the three hk registry singletons (class-name, type-info, vtable-class) from TLS memory manager, then tail-calls sub_140b2ed10.
#include "types/hkDefaultBuiltinTypeRegistry.h"
#include "types/hkVtableClassRegistry.h"
#include "types/hkTypeInfoRegistry.h"
#include "types/hkDefaultClassNameRegistry.h"
#include <windows.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_143270918;
extern "C" void* DAT_143270908;
extern "C" void* DAT_143270910;
extern "C" char DAT_1419e5730[];
extern "C" char DAT_1419e5800[];
extern "C" char DAT_1419e5858[];
extern "C" char DAT_1419e58f0[];
extern "C" char DAT_1419e56f8[];
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void RefCountedObject_Release(void* p);  // 140aa2890
extern "C" long long hkDefaultBuiltinTypeRegistry_init(long long a1);  // 140b2ed10

namespace {
__forceinline void* MMAlloc(unsigned n) {
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* mm = *(char**)&((hkMemoryRouter*)tls)->heap;
    return (*(void* (**)(void*, unsigned, int, int))(*(char**)mm + 8))(mm, n, 0, 0);
}
}

extern "C" long long sub_140b2e520(hkDefaultBuiltinTypeRegistry* self /* src: GUESS (high) */) {
    hkDefaultClassNameRegistry* b = (hkDefaultClassNameRegistry*)MMAlloc(0x38);
    *(unsigned int*)&b->memSizeAndFlags = 0x1ffff;
    *(void**)b = hkDynamicClassNameRegistry_vftable;
    b->name = "hk_2010.2.0-r1";
    hkCachedHashMap_ctor_b5560((void**)(&b->map));
    *(void**)b = hkDefaultClassNameRegistry_vftable;
    if (hkSingleton_hkDefaultClassNameRegistry_s_instance)
        RefCountedObject_Release(hkSingleton_hkDefaultClassNameRegistry_s_instance);
    hkSingleton_hkDefaultClassNameRegistry_s_instance = b;

    hkTypeInfoRegistry* c = (hkTypeInfoRegistry*)MMAlloc(0x30);
    *(unsigned int*)&c->memSizeAndFlags = 0x1ffff;
    *(void**)c = hkTypeInfoRegistry_vftable;
    hkCachedHashMap_ctor_b5560((void**)(&c->map));
    c->finishFlag = 1;
    c->informMemoryTracker = 1;
    if (hkSingleton_hkTypeInfoRegistry_s_instance)
        RefCountedObject_Release(hkSingleton_hkTypeInfoRegistry_s_instance);
    hkSingleton_hkTypeInfoRegistry_s_instance = c;

    hkVtableClassRegistry* d = (hkVtableClassRegistry*)MMAlloc(0x20);
    *(void**)d = hkVtableClassRegistry_vftable;
    *(unsigned int*)&d->memSizeAndFlags = 0x1ffff;
    d->map.elem = 0;
    d->map.numElems = 0;
    d->map.hashMod = -1;
    if (hkSingleton_hkVtableClassRegistry_s_instance)
        RefCountedObject_Release(hkSingleton_hkVtableClassRegistry_s_instance);
    hkSingleton_hkVtableClassRegistry_s_instance = d;

    return hkDefaultBuiltinTypeRegistry_init((long long)self);
}
