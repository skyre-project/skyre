// name: hkpContinuousSimulation::create  // src: GUESS (confidence: medium) (allocates 0x70 bytes on the thread's heap and constructs the simulation for a world)
// sub_1410d42c0: TLS-cached allocate(0x70) + tag word at +8, then tail-call sub_1410d4140(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkpContinuousSimulation_ctor(void* obj, __int64 world);  // 1410d4140

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1410d42c0(__int64 world /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkReferencedObject* simulation = (hkReferencedObject*)obj->blockAlloc(0x70);
    simulation->memSizeAndFlags = 0x70;
    return hkpContinuousSimulation_ctor(simulation, world);
}
