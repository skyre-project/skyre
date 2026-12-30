// name: hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent  // src: LE_MAP (?createMultiSphereTriangleAgent@hkpMultiSphereTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpMultiSphereTriangleAgent)
// sub_140c88160: TLS-context 0x38-byte agent allocation, field init, and link via sub_140c938a0
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiSphereTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a808[];
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(void* a, void* b);  // 140c938a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpMultiSphereTriangleAgent* sub_140c88160(void* a1, void** bodyA /* src: GUESS (medium) */, void* a3, void* mgr /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* ctx = value->heap;
    hkpMultiSphereTriangleAgent* newAgent = (hkpMultiSphereTriangleAgent*)ctx->blockAlloc(0x38);
    newAgent->memSizeAndFlags = 0xFFFF;
    newAgent->referenceCount = 1;
    *(void**)&newAgent->contactMgr = mgr;
    *(void**)newAgent = hkpMultiSphereTriangleAgent_vftable;
    *(long long*)&newAgent->contactPointId[0] = -1;
    *(long long*)&newAgent->contactPointId[4] = -1;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache((char*)*bodyA + 0x30, &newAgent->closestPointTriangleCache);
    return newAgent;
}
