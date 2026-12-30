// name: hkpHeightFieldAgent::createHeightFieldAgent  // src: GUESS (confidence: medium) (allocates 0x28 bytes and constructs the agent; registerAgent uses it)
// Fetch TLS context, allocate 0x28-byte block via vtable, tag +8 with 0x28, forward to sub_1410d3390.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkpHeightFieldAgent.h"
#include "global_names.h"  // global names

// hkpHeightFieldAgent in sub_1410d3500: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" DWORD DAT_14325a844;
extern "C" hkpHeightFieldAgent* hkpHeightFieldAgent_ctor(void*, void*, long long, long long, long long);  // 1410d3390

struct Opaque_1410d3500_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410d3500(Opaque_1410d3500_a1* bodyA /* src: GUESS (medium) */, long long bodyB /* src: GUESS (medium) */, long long input, long long mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkpHeightFieldAgent* agentMem = (hkpHeightFieldAgent*)obj->blockAlloc(0x28);
    agentMem->memSizeAndFlags = 0x28;
    return (long long)hkpHeightFieldAgent_ctor(agentMem, bodyA, bodyB, input, mgr);
}
