// name: hkpBvTreeStreamAgent::createBvTreeShapeAgent  // src: HAVOK_SDK (declared in hkpBvTreeStreamAgent.h; allocates 0x50 bytes, constructs the agent and sets the symmetric vtable)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c7f6f0: TLS-allocator 0x50-byte object alloc, size word, init via sub_140c7f5e0, vtable store.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7f6f0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7f6f0_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c7f6f0_v9) == 0x10, "Struct_140c7f6f0_v9 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a19f98[];
extern "C" void* hkpBvTreeStreamAgent_ctor(void*, void*, void*, void*, void*);  // 140c7f5e0

struct Opaque_140c7f6f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7f6f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7f6f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7f6f0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7f6f0(Opaque_140c7f6f0_a1* bodyA, Opaque_140c7f6f0_a2* bodyB, Opaque_140c7f6f0_a3* input, Opaque_140c7f6f0_a4* mgr) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    Struct_140c7f6f0_v9* result = (Struct_140c7f6f0_v9*)alloc->blockAlloc(0x50);
    result->allocSize = 0x50;
    hkpBvTreeStreamAgent_ctor(result, bodyB, bodyA, input, mgr);
    result->vtbl = hkpSymmetricAgent_hkpBvTreeStreamAgent_vftable;
    return result;
}
