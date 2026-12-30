// name: hkpCapsuleTriangleAgent::createTriangleCapsuleAgent  // src: LE_MAP (?createTriangleCapsuleAgent@hkpCapsuleTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@,hkp...)
// Allocates a 0x38-byte hkpCapsuleTriangleAgent via the TLS memory manager, initialises it, links it to *a1+0x30.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c85a30_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85a30_v7 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (medium)
    unsigned short refCount;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* mgr;                        // 10  src: GUESS (low)
    int contactPointIds;                          // 18  src: GUESS (low)
    unsigned short otherContactPointId;               // 1C  src: GUESS (low)
    unsigned char _pad_1E[0x2];
    unsigned char distanceCache[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85a30_v7) == 0x28, "Struct_140c85a30_v7 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a5f8[];
extern "C" char DAT_141a1a670[];
extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(void* self, void* out);  // 140c93f60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c85a30(void* bodyA /* src: GUESS (medium) */, void* a2, void* a3, void* mgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    Struct_140c85a30_v7* newAgent = (Struct_140c85a30_v7*)obj->blockAlloc(0x38);
    newAgent->memSizeAndFlags = 0xFFFF;
    newAgent->refCount = 1;
    newAgent->mgr = mgr;
    newAgent->vtbl = hkpCapsuleTriangleAgent_vftable;
    newAgent->otherContactPointId = 0xFFFF;
    newAgent->contactPointIds = -1;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache(*(char**)bodyA + 0x30, &newAgent->distanceCache);
    newAgent->vtbl = hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_vftable;
    return newAgent;
}
