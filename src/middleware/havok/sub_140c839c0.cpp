// name: hkpSphereTriangleAgent::createSphereTriangleAgent  // src: LE_MAP (?createSphereTriangleAgent@hkpSphereTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpSphereTriangleAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c839c0: TLS-heap allocate 0x30-byte hkpSphereTriangleAgent, init fields, register with sub_140c938a0
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c839c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c839c0_v7 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    void* mgr;                        // 10  src: GUESS (low)
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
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
    result->unk08 = 0xFFFF;
    result->unk0A = 1;
    result->unk18 = 0xFFFF;
    result->unk00 = hkpSphereTriangleAgent_vftable;
    result->mgr = mgr;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache((char*)*bodyB + 0x30, &result->unk1C);
    return result;
}
