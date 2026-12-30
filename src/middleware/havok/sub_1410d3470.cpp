// name: hkpHeightFieldAgent::createHeightFieldAAgent  // src: LE_MAP (?createHeightFieldAAgent@hkpHeightFieldAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpHeightFieldAgent@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d3470: TLS-allocate 0x28-byte hkpHeightFieldAgent-style object, init via sub_1410d3390, set vftable, return it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d3470_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d3470_v9 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410d3470_v9) == 0x10, "Struct_1410d3470_v9 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a96050[];
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkpHeightFieldAgent_ctor(void*, void*, void*, void*, void*);  // 1410d3390

struct Opaque_1410d3470_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d3470_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d3470_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410d3470_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_1410d3470(Opaque_1410d3470_a1* a1, Opaque_1410d3470_a2* bodyB /* src: GUESS (medium) */, Opaque_1410d3470_a3* input, Opaque_1410d3470_a4* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    Struct_1410d3470_v9* result = (Struct_1410d3470_v9*)mgr->blockAlloc(0x28u);
    result->allocSize = 0x28;
    hkpHeightFieldAgent_ctor(result, bodyB, a1, input, contactMgr);
    result->vtbl = hkpSymmetricAgent_hkpHeightFieldAgent_vftable;
    return result;
}
