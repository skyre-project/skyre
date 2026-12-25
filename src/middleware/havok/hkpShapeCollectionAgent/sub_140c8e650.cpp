// name: hkpShapeCollectionAgent::createListAAgent  // src: HAVOK_SDK (matching code (stage gap, score 0.817))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8e650: TLS-fetch thread object, allocate 0x68-byte record via vtable slot 1, tag it, forward to sub_140c8e460.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpShapeCollectionAgent.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140c8e650(long long bodyA, long long bodyB, long long input, long long mgr) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpShapeCollectionAgent* shapeCollectionAgent = (hkpShapeCollectionAgent*)obj->blockAlloc(0x68);
    shapeCollectionAgent->memSizeAndFlags = 0x68;
    return (long long)shapeCollectionAgent->sub_140c8e460((void**)bodyA, (char*)bodyB, (char**)input, (char*)mgr);
}
