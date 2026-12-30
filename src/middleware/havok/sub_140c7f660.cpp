// name: hkpBvTreeStreamAgent::createShapeBvAgent  // src: HAVOK_SDK (matching code (stage gap, score 0.817))
// Fetch TLS context, allocate 0x50-byte record via its allocator vtable, tag size at +8, forward to sub_140c7f5e0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c7f660_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7f660_v9 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7f660_v9) == 0xA, "Struct_140c7f660_v9 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkpBvTreeStreamAgent_ctor(void*, __int64, __int64, void*, __int64);  // 140c7f5e0

struct Opaque_140c7f660_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c7f660(__int64 bodyA, __int64 bodyB, Opaque_140c7f660_a3* input, __int64 mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    Struct_140c7f660_v9* agentBlock = (Struct_140c7f660_v9*)(__int64)alloc->blockAlloc(0x50);
    agentBlock->allocSize = 0x50;
    return hkpBvTreeStreamAgent_ctor(agentBlock, bodyA, bodyB, input, mgr);
}
