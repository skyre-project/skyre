// name: hkpMultiSphereAgent::createListBAgent  // src: LE_MAP (?createListBAgent@hkpMultiSphereAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpMultiSphereAgent@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8fa30: TLS-allocator 0x68-byte hkpSymmetricAgent<hkpMultiSphereAgent> factory + init + vtable set
#include "types/hkMemoryAllocator.h"
#include "types/hkpCdBody.h"
#include "types/hkpMultiSphereAgent.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1b060[];
extern "C" void* hkpMultiSphereAgent_ctor(void* self, void* bodyA, void* bodyB, void* input, long long contactMgr);  // 140c8f700

struct Opaque_140c8fa30_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8fa30(hkpCdBody* bodyA, hkpCdBody* bodyB, Opaque_140c8fa30_a3* input, long long mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    hkpMultiSphereAgent* result = (hkpMultiSphereAgent*)alloc->blockAlloc(0x68);
    result->memSizeAndFlags = 0x68;
    hkpMultiSphereAgent_ctor(result, bodyB, bodyA, input, mgr);
    (*(void **)result) = hkpSymmetricAgent_hkpMultiSphereAgent_vftable;
    return result;
}
