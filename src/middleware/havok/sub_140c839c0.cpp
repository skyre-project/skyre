// name: hkpSphereTriangleAgent::createSphereTriangleAgent  // src: LE_MAP (?createSphereTriangleAgent@hkpSphereTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpSphereTriangleAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c839c0: TLS-heap allocate 0x30-byte hkpSphereTriangleAgent, init fields, register with sub_140c938a0
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c839c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c839c0_v7 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08  src: GUESS (medium)
    unsigned short refCount;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* mgr;                        // 10  src: GUESS (low)
    unsigned short contactPointId;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    unsigned char triangleCache[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c839c0_v7) == 0x20, "Struct_140c839c0_v7 layout");
}
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a470[];
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(void* a, void* b);  // 140c938a0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void* sub_140c839c0(void* bodyA, void** bodyB, void* input, void* mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c839c0_v7* result = (Struct_140c839c0_v7*)value->heap->blockAlloc(0x30);
    result->memSizeAndFlags = 0xFFFF;
    result->refCount = 1;
    result->contactPointId = 0xFFFF;
    result->vtbl = hkpSphereTriangleAgent_vftable;
    result->mgr = mgr;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache((char*)*bodyB + 0x30, &result->triangleCache);
    return result;
}
