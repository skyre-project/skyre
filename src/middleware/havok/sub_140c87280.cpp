// name: hkpSphereBoxAgent::createSphereBoxAgent  // src: LE_MAP (?createSphereBoxAgent@hkpSphereBoxAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpSphereBoxAgent)
// sub_140c87280: TLS-pool allocate 0x20-byte hkpSphereBoxAgent, init vptr/fields from a4.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c87280_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c87280_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndRefCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* contactMgr;                        // 10  src: GUESS (low)
    unsigned short contactPointId;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c87280_r) == 0x20, "Struct_140c87280_r layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a708[];

extern "C" void* sub_140c87280(void* a1, void* a2, void* a3, void* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* pool = tls->heap;
    Struct_140c87280_r* r = (Struct_140c87280_r*)pool->blockAlloc(0x20);
    r->memSizeAndRefCount = 0x1FFFF;
    r->contactMgr = contactMgr;
    r->vtbl = hkpSphereBoxAgent_vftable;
    r->contactPointId = 0xFFFF;
    return r;
}
