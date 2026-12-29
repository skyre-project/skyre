// name: hkpBvAgent::createBvShapeAgent  // src: HAVOK_SDK (matching code (stage gap, score 0.817))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpBvAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkpBvAgent in sub_140c7b5d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void* hkpBvAgent_ctor(void*, void*, void*, void*, void*);  // 140c7b510
extern "C" unsigned DAT_14325a844;

// allocates a 0x28-byte node from the TLS allocator, tags it with size, and constructs it
struct Opaque_140c7b5d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7b5d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7b5d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7b5d0(Opaque_140c7b5d0_a1* bodyA /* src: GUESS (medium) */, Opaque_140c7b5d0_a2* bodyB /* src: GUESS (medium) */, Opaque_140c7b5d0_a3* input /* src: GUESS (medium) */, hkpSimpleConstraintContactMgr* mgr /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    unsigned short sz = 0x28;
    hkpBvAgent* obj = (hkpBvAgent*)(char*)mm->blockAlloc(sz);
    obj->memSizeAndFlags = sz;
    return hkpBvAgent_ctor(obj, bodyA, bodyB, input, mgr);
}
