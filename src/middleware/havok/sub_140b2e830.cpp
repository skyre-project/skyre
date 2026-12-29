// name: hkDefaultBuiltinTypeRegistry::create  // src: GUESS (confidence: medium) (makes the registry on the thread's heap when the three static tables exist)
// sub_140b2e830: TLS-gated allocate 0x10-byte object, set header 0x1FFFF + vtable, init via sub_140b2ed10
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDefaultBuiltinTypeRegistry.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143270910;
extern "C" void* DAT_143270918;
extern "C" void* DAT_143270908;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419e57a0[];
extern "C" void hkDefaultBuiltinTypeRegistry_init(void* p);  // 140b2ed10

extern "C" hkDefaultBuiltinTypeRegistry* sub_140b2e830(void) {
    if (!hkSingleton_hkVtableClassRegistry_s_instance || !hkSingleton_hkDefaultClassNameRegistry_s_instance || !hkSingleton_hkTypeInfoRegistry_s_instance)
        return 0;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    hkDefaultBuiltinTypeRegistry* v1 = (hkDefaultBuiltinTypeRegistry*)(char*)alloc->blockAlloc(0x10);
    *(unsigned int*)&v1->memSizeAndFlags = 0x1ffff;
    *(void**)v1 = hkDefaultBuiltinTypeRegistry_vftable;
    hkDefaultBuiltinTypeRegistry_init(v1);
    return v1;
}
