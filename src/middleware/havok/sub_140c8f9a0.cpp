// name: hkpMultiSphereAgent::createListAAgent  // src: LE_MAP (?createListAAgent@hkpMultiSphereAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, grow rv6 G3)
// TLS-backed allocate-and-tag (0x68 bytes) then forward to sub_140c8f700.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiSphereAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkpMultiSphereAgent in sub_140c8f9a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkpMultiSphereAgent_ctor(void*, void*, void*, void*, void*);  // 140c8f700

struct Opaque_140c8f9a0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8f9a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8f9a0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c8f9a0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c8f9a0(Opaque_140c8f9a0_a1* bodyA /* src: GUESS (medium) */, Opaque_140c8f9a0_a2* bodyB /* src: GUESS (medium) */, Opaque_140c8f9a0_a3* input /* src: GUESS (medium) */, Opaque_140c8f9a0_a4* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    hkpMultiSphereAgent* r = (hkpMultiSphereAgent*)o->blockAlloc(0x68);
    r->memSizeAndFlags = 0x68;
    return hkpMultiSphereAgent_ctor(r, bodyA, bodyB, input, contactMgr);
}
