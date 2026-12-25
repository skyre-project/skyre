// name: hkpHeightFieldAgent::createHeightFieldAgent  // src: GUESS (confidence: medium) (allocates 0x28 bytes and constructs the agent; registerAgent uses it)
// Fetch TLS context, allocate 0x28-byte block via vtable, tag +8 with 0x28, forward to sub_1410d3390.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkpHeightFieldAgent.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d3500_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d3500_v9 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_1410d3500_v9) == 0xA, "Struct_1410d3500_v9 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" hkpHeightFieldAgent* hkpHeightFieldAgent_ctor(void*, void*, long long, long long, long long);  // 1410d3390

struct Opaque_1410d3500_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_1410d3500(Opaque_1410d3500_a1* a1, long long bodyB /* src: GUESS (medium) */, long long input, long long mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_1410d3500_v9* v9 = (Struct_1410d3500_v9*)obj->blockAlloc(0x28);
    v9->unk08 = 0x28;
    return (long long)hkpHeightFieldAgent_ctor(v9, a1, bodyB, input, mgr);
}
