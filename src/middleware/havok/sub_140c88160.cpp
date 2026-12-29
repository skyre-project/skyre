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

extern "C" hkpMultiSphereTriangleAgent* sub_140c88160(void* a1, void** a2, void* a3, void* a4) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* ctx = value->heap;
    hkpMultiSphereTriangleAgent* v7 = (hkpMultiSphereTriangleAgent*)ctx->blockAlloc(0x38);
    v7->memSizeAndFlags = 0xFFFF;
    v7->referenceCount = 1;
    *(void**)&v7->contactMgr = a4;
    *(void**)v7 = hkpMultiSphereTriangleAgent_vftable;
    *(long long*)&v7->contactPointId[0] = -1;
    *(long long*)&v7->contactPointId[4] = -1;
    hkpCollideTriangleUtil_setupClosestPointTriangleCache((char*)*a2 + 0x30, &v7->closestPointTriangleCache);
    return v7;
}
