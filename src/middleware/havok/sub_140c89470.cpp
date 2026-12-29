// name: hkpMultiRayConvexAgent::createConvexMultiRayAgent  // src: LE_MAP (?createConvexMultiRayAgent@hkpMultiRayConvexAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgentLinearCast@VhkpMultiRayConvexAgent@@)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiRayConvexAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" hkpMultiRayConvexAgent* hkpMultiRayConvexAgent_ctor(hkpMultiRayConvexAgent* self, void** bodyA, void* bodyB, void* input, void* mgr);  // 140c89310
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a1a9a0[];

// Allocates a 0x30-byte hkpSymmetricAgentLinearCast object from the TLS allocator, initializes it, and sets its vftable.
struct Opaque_140c89470_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c89470_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c89470_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpMultiRayConvexAgent* sub_140c89470(Opaque_140c89470_a1* bodyA, void** bodyB, Opaque_140c89470_a3* input, Opaque_140c89470_a4* mgr) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpMultiRayConvexAgent* multiRayConvexAgent = (hkpMultiRayConvexAgent*)obj->blockAlloc(0x30);
    multiRayConvexAgent->memSizeAndFlags = 0x30;
    hkpMultiRayConvexAgent_ctor(multiRayConvexAgent, bodyB, bodyA, input, mgr);
    *(void**)multiRayConvexAgent = hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_vftable;
    return multiRayConvexAgent;
}
