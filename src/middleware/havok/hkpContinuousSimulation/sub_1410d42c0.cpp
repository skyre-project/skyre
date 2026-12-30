// name: hkpContinuousSimulation::create  // src: GUESS (confidence: medium) (allocates 0x70 bytes on the thread's heap and constructs the simulation for a world)
// sub_1410d42c0: TLS-cached allocate(0x70) + tag word at +8, then tail-call sub_1410d4140(obj, a1).
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d42c0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d42c0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d42c0_v3) == 0xA, "Struct_1410d42c0_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkpContinuousSimulation_ctor(void* obj, __int64 world);  // 1410d4140

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1410d42c0(__int64 world /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_1410d42c0_v3* simulation = (Struct_1410d42c0_v3*)obj->blockAlloc(0x70);
    simulation->memSize = 0x70;
    return hkpContinuousSimulation_ctor(simulation, world);
}
