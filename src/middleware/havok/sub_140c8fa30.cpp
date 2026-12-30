// name: hkpMultiSphereAgent::createListBAgent  // src: LE_MAP (?createListBAgent@hkpMultiSphereAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpMultiSphereAgent@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8fa30: TLS-allocator 0x68-byte hkpSymmetricAgent<hkpMultiSphereAgent> factory + init + vtable set
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8fa30_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8fa30_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8fa30_v9) == 0x10, "Struct_140c8fa30_v9 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1b060[];
extern "C" void* hkpMultiSphereAgent_ctor(void* self, void* bodyA, void* bodyB, void* input, long long contactMgr);  // 140c8f700

struct Opaque_140c8fa30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8fa30_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8fa30_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8fa30(Opaque_140c8fa30_a1* bodyA, Opaque_140c8fa30_a2* bodyB, Opaque_140c8fa30_a3* input, long long mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    Struct_140c8fa30_v9* result = (Struct_140c8fa30_v9*)alloc->blockAlloc(0x68);
    result->allocSize = 0x68;
    hkpMultiSphereAgent_ctor(result, bodyB, bodyA, input, mgr);
    result->vtbl = hkpSymmetricAgent_hkpMultiSphereAgent_vftable;
    return result;
}
