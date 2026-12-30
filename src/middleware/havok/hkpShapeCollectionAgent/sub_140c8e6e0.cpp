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
extern "C" hkpShapeCollectionAgent* sub_140c8e6e0(Opaque_140c8e6e0_a1* bodyA /* src: GUESS (medium) */, Opaque_140c8e6e0_a2* pairIn /* src: GUESS (medium) */, Opaque_140c8e6e0_a3* contactSrc /* src: GUESS (medium) */, Opaque_140c8e6e0_a4* dispCtx /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkpShapeCollectionAgent* mem = (hkpShapeCollectionAgent*)mm->blockAlloc(0x68);
    mem->memSizeAndFlags = 0x68;
    mem->ctor((void**)pairIn, (char*)bodyA, (char**)contactSrc, (char*)dispCtx);
    *(void**)mem = hkpSymmetricAgent_hkpShapeCollectionAgent_vftable;
    return mem;
}
