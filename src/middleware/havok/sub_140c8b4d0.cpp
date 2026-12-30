// name: hkpListAgent::createListBAgent  // src: HAVOK_SDK (declared in hkpListAgent.h; allocates 0x30 bytes and constructs the agent with the bodies swapped)
// sub_140c8b4d0: TLS-fetch allocator, allocate 0x30-byte block, tag it, forward to sub_140c8b3e0.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8b4d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8b4d0_p {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8b4d0_p) == 0xA, "Struct_140c8b4d0_p layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkpListAgent_ctor(void* a, long long b, long long c, void* d, long long e);  // 140c8b3e0

struct Opaque_140c8b4d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c8b4d0(long long bodyA /* src: GUESS (medium) */, long long bodyB /* src: GUESS (medium) */, Opaque_140c8b4d0_a3* input /* src: GUESS (medium) */, long long mgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140c8b4d0_p* p = (Struct_140c8b4d0_p*)obj->blockAlloc(0x30u);
    p->allocSize = 0x30;
    return hkpListAgent_ctor(p, bodyA, bodyB, input, mgr);
}
