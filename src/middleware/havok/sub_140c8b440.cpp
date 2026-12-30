// name: hkpListAgent::createListAAgent  // src: LE_MAP (?createListAAgent@hkpListAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpListAgent@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8b440: TLS-context allocate 0x30-byte agent, init via sub_140c8b3e0, set hkpSymmetricAgent vtable, return it.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8b440_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8b440_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8b440_v9) == 0x10, "Struct_140c8b440_v9 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1acb8[];
extern "C" void* hkpListAgent_ctor(void* a, void* b, void* c, void* d, void* e);  // 140c8b3e0

struct Opaque_140c8b440_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8b440_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8b440_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8b440_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c8b440(Opaque_140c8b440_a1* bodyA, Opaque_140c8b440_a2* bodyB, Opaque_140c8b440_a3* input, Opaque_140c8b440_a4* contactMgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140c8b440_v9* result = (Struct_140c8b440_v9*)obj->blockAlloc(0x30);
    result->allocSize = 0x30;
    hkpListAgent_ctor(result, bodyB, bodyA, input, contactMgr);
    result->vtbl = hkpSymmetricAgent_hkpListAgent_vftable;
    return result;
}
