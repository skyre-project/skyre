// name: hkpSphereTriangleAgent::createTriangleSphereAgent  // src: LE_MAP (?createTriangleSphereAgent@hkpSphereTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgentLinearCast@VhkpSphereTriangleAgent@@,hkpS...)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c83a40_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c83a40_v7 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (medium)
    unsigned short refCount;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* listener;                        // 10  src: GUESS (low)
    unsigned short contactPointId;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    unsigned char triangleCache[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c83a40_v7) == 0x20, "Struct_140c83a40_v7 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a470[];
extern "C" char DAT_141a1a4e8[];
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(void* a, void* b);  // 140c938a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c83a40(void** owner /* src: GUESS (medium) */, __int64 a2, __int64 a3, void* listener /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    Struct_140c83a40_v7* newAgent = (Struct_140c83a40_v7*)heap->blockAlloc(0x30u);
    newAgent->memSizeAndFlags = 0xFFFF;
    newAgent->refCount = 1;
    newAgent->contactPointId = 0xFFFF;
    newAgent->vtbl = hkpSphereTriangleAgent_vftable;
    newAgent->listener = listener;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache(*(char**)owner + 0x30, &newAgent->triangleCache);
    newAgent->vtbl = hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_vftable;
    return newAgent;
}
