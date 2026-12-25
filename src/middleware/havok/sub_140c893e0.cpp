// name: hkpMultiRayConvexAgent::createMultiRayConvexAgent  // src: LE_MAP (?createMultiRayConvexAgent@hkpMultiRayConvexAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c893e0: TLS-based 0x30-byte allocation with size tag, then forward to sub_140c89310
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiRayConvexAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" hkpMultiRayConvexAgent* hkpMultiRayConvexAgent_ctor(hkpMultiRayConvexAgent*, void*, void*, void*, void*);  // 140c89310

struct Opaque_140c893e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c893e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c893e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c893e0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c893e0(Opaque_140c893e0_a1* bodyA, Opaque_140c893e0_a2* bodyB, Opaque_140c893e0_a3* input, Opaque_140c893e0_a4* mgr) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkpMultiRayConvexAgent* multiRayConvexAgent = (hkpMultiRayConvexAgent*)obj->blockAlloc(0x30);
    multiRayConvexAgent->memSizeAndFlags = 0x30;
    return (long long)hkpMultiRayConvexAgent_ctor(multiRayConvexAgent, bodyA, bodyB, input, mgr);
}
