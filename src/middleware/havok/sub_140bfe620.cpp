// name: hkVtableClassRegistrycreate  // src: LE_MAP (?hkVtableClassRegistrycreate@@YAPAVhkReferencedObject@@XZ, matched by the vtables it references: hkVtableClassRegistry)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkVtableClassRegistry.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419e56f8[];

extern "C" hkVtableClassRegistry* sub_140bfe620() {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    hkVtableClassRegistry* r = (hkVtableClassRegistry*)obj->blockAlloc(0x20);
    *(void**)r = hkVtableClassRegistry_vftable;
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    r->map.elem = 0;
    r->map.numElems = 0;
    r->map.hashMod = 0xffffffffu;
    return r;
}
