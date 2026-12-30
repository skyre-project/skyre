// name: hkpSphereSphereAgent::createSphereSphereAgent  // src: LE_MAP (?createSphereSphereAgent@hkpSphereSphereAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpSphereSphereAgent)
// sub_140c81ae0: TLS-context allocate 0x20 bytes, init hkpSphereSphereAgent-style object (vptr, +0x8, +0x10, +0x18).
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c81ae0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c81ae0_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndRefCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* contactMgr;                        // 10  src: GUESS (low)
    unsigned short contactPointId;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c81ae0_r) == 0x20, "Struct_140c81ae0_r layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a2e8[];

extern "C" void* sub_140c81ae0(void* a1, void* a2, void* a3, hkpSimpleConstraintContactMgr* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    Struct_140c81ae0_r* r = (Struct_140c81ae0_r*)alloc->blockAlloc(0x20);
    r->memSizeAndRefCount = 0x1ffff;
    r->contactMgr = contactMgr;
    r->vtbl = hkpSphereSphereAgent_vftable;
    r->contactPointId = 0xffff;
    return r;
}
