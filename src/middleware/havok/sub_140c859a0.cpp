// name: hkpCapsuleTriangleAgent::createCapsuleTriangleAgent  // src: LE_MAP (?createCapsuleTriangleAgent@hkpCapsuleTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpCapsuleTriangleAgent)
// Allocates a 0x38-byte object via the TLS heap, initialises its vtable and fields, calls sub_140c93f60 on it, returns it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCapsuleTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c859a0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c859a0_v7 {
    unsigned char _pad_0[0x1C];
    unsigned short contactPointId;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c859a0_v7) == 0x1E, "Struct_140c859a0_v7 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_141a1a5f8[];
extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(void*, void*);  // 140c93f60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCapsuleTriangleAgent* sub_140c859a0(void* a1, void** bodyA /* src: GUESS (medium) */, long long a3, void* mgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    hkpCapsuleTriangleAgent* newAgent = (hkpCapsuleTriangleAgent*)heap->blockAlloc(0x38);
    newAgent->memSizeAndFlags = 0xFFFF;
    newAgent->referenceCount = 1;
    *(void**)&newAgent->contactMgr = mgr;
    *(void**)newAgent = hkpCapsuleTriangleAgent_vftable;
    ((Struct_140c859a0_v7*)newAgent)->contactPointId = 0xFFFF;
    *(unsigned int*)&newAgent->contactPointId = 0xFFFFFFFF;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache((char*)*bodyA + 0x30, &newAgent->triangleCache);
    return newAgent;
}
