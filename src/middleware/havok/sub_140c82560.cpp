// name: hkpSphereCapsuleAgent::createSphereCapsuleAgent  // src: LE_MAP (?createSphereCapsuleAgent@hkpSphereCapsuleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpSphereCapsuleAgent)
// sub_140c82560: TLS-context allocate 0x20-byte hkpSphereCapsuleAgent and init fields from a4.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c82560_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c82560_result {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndRefCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* contactMgr;                        // 10  src: GUESS (low)
    unsigned short contactPointId;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c82560_result) == 0x20, "Struct_140c82560_result layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a370[];

extern "C" void* sub_140c82560(void* a1, void* a2, void* a3, void* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140c82560_result* result = (Struct_140c82560_result*)obj->blockAlloc(0x20);
    result->memSizeAndRefCount = 0x1ffff;
    result->contactMgr = contactMgr;
    result->vtbl = hkpSphereCapsuleAgent_vftable;
    result->contactPointId = 0xffff;
    return result;
}
