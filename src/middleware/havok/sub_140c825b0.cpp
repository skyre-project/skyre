// name: hkpSphereCapsuleAgent::createCapsuleSphereAgent  // src: LE_MAP (?createCapsuleSphereAgent@hkpSphereCapsuleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgentLinearCast@VhkpSphereCapsuleAgent@@)
// sub_140c825b0: TLS-based allocate of 0x20-byte object; init vtable, flags, and a4 pointer.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c825b0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c825b0_result {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndRefCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* contactMgr;                        // 10  src: GUESS (low)
    unsigned short contactPointId;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c825b0_result) == 0x20, "Struct_140c825b0_result layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a3e8[];

extern "C" void* sub_140c825b0(void* a1, void* a2, void* a3, void* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    Struct_140c825b0_result* result = (Struct_140c825b0_result*)alloc->blockAlloc(0x20);
    result->memSizeAndRefCount = 0x1FFFF;
    result->contactMgr = contactMgr;
    result->contactPointId = 0xFFFF;
    result->vtbl = hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_vftable;
    return result;
}
