// name: hkpShapeCollectionAgent::createListBAgent  // src: LE_MAP (?createListBAgent@hkpShapeCollectionAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpShapeCollectionAgent@@)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a088[];

struct Opaque_140c8e6e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8e6e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8e6e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8e6e0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpShapeCollectionAgent* sub_140c8e6e0(Opaque_140c8e6e0_a1* a1, Opaque_140c8e6e0_a2* a2, Opaque_140c8e6e0_a3* a3, Opaque_140c8e6e0_a4* a4) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkpShapeCollectionAgent* mem = (hkpShapeCollectionAgent*)mm->blockAlloc(0x68);
    mem->memSizeAndFlags = 0x68;
    mem->ctor((void**)a2, (char*)a1, (char**)a3, (char*)a4);
    *(void**)mem = hkpSymmetricAgent_hkpShapeCollectionAgent_vftable;
    return mem;
}
