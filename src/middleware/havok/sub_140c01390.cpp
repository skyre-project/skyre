// name: hkDefaultClassNameRegistrycreate  // src: LE_MAP (?hkDefaultClassNameRegistrycreate@@YAPAVhkReferencedObject@@XZ, matched by the vtables it references: hkDefaultClassNameRegistry,hkDynamicClassNameRegistry)
// Allocates and initialises a 0x38-byte hkDynamicClassNameRegistry object from the TLS memory manager.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDefaultClassNameRegistry.h"
#include <windows.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419e5730[];
extern "C" char DAT_1419e5800[];
extern "C" char DAT_1419e5858[];
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560

extern "C" hkDefaultClassNameRegistry* sub_140c01390() {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = value->heap;
    hkDefaultClassNameRegistry* v1 = (hkDefaultClassNameRegistry*)mm->blockAlloc(0x38);
    *(unsigned int*)&v1->memSizeAndFlags = 0x1ffff;
    *(void**)v1 = hkDynamicClassNameRegistry_vftable;
    v1->name = str_hk201020R1;
    hkCachedHashMap_ctor_b5560((void**)&v1->map);
    *(void**)v1 = hkDefaultClassNameRegistry_vftable;
    return v1;
}
