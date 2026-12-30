// name: hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent  // src: LE_MAP (?createTriangleMultiSphereAgent@hkpMultiSphereTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgentLinearCast@VhkpMultiSphereTriangleAgent@@...)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c881f0: allocate and initialise an hkpMultiSphereTriangleAgent (0x38 bytes) from the TLS context; returns it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c881f0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c881f0_v7 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (medium)
    unsigned short refCount;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* contactMgr;                        // 10  src: GUESS (low)
    unsigned char triangleCache[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long contactPointIds;                    // 28  src: GUESS (low)
    long long moreContactPointIds;                    // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140c881f0_v7) == 0x38, "Struct_140c881f0_v7 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a808[];
extern "C" char DAT_141a1a880[];
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(void*, void*);  // 140c938a0

extern "C" void* sub_140c881f0(void* bodyA, void* bodyB, void* input, void* contactMgr) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c881f0_v7* result = (Struct_140c881f0_v7*)Value->heap->blockAlloc(0x38);
    result->memSizeAndFlags = 0xFFFF;
    result->refCount = 1;
    result->contactMgr = contactMgr;
    result->vtbl = hkpMultiSphereTriangleAgent_vftable;
    result->contactPointIds = -1;
    result->moreContactPointIds = -1;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache((char*)*(void**)bodyA + 0x30, &result->triangleCache);
    result->vtbl = hkpSymmetricAgentLinearCast_hkpMultiSphereTriangleAgent_vftable;
    return result;
}
