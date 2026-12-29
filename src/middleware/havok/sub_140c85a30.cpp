// name: hkpCapsuleTriangleAgent::createTriangleCapsuleAgent  // src: LE_MAP (?createTriangleCapsuleAgent@hkpCapsuleTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgentLinearCast@VhkpCapsuleTriangleAgent@@,hkp...)
// Allocates a 0x38-byte hkpCapsuleTriangleAgent via the TLS memory manager, initialises it, links it to *a1+0x30.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c85a30_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85a30_v7 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned short unk1C;               // 1C
    unsigned char _pad_1E[0x2];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c85a30_v7) == 0x28, "Struct_140c85a30_v7 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a5f8[];
extern "C" char DAT_141a1a670[];
extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(void* self, void* out);  // 140c93f60

extern "C" void* sub_140c85a30(void* a1, void* a2, void* a3, void* a4) {
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    Struct_140c85a30_v7* v7 = (Struct_140c85a30_v7*)obj->blockAlloc(0x38);
    v7->unk08 = 0xFFFF;
    v7->unk0A = 1;
    v7->unk10 = a4;
    v7->unk00 = hkpCapsuleTriangleAgent_vftable;
    v7->unk1C = 0xFFFF;
    v7->unk18 = -1;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache(*(char**)a1 + 0x30, &v7->unk20);
    v7->unk00 = hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_vftable;
    return v7;
}
