// name: hkpMultiThreadedSimulation::create  // src: GUESS (confidence: medium) (allocates 0x1C0 bytes on the thread's heap and constructs the simulation for a world)
// sub_1410da270: TLS lookup, vtable allocate 0x1C0 bytes, store size word at +8, tail-call sub_1410d9f90.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiThreadedSimulation.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkpMultiThreadedSimulation in sub_1410da270: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkpMultiThreadedSimulation_ctor(void* obj, long long world);  // 1410d9f90

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1410da270(long long world /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    unsigned int sz = 0x1C0;
    hkpMultiThreadedSimulation* simMem = (hkpMultiThreadedSimulation*)mm->blockAlloc(sz);
    simMem->memSizeAndFlags = sz;
    return hkpMultiThreadedSimulation_ctor(simMem, world);
}
