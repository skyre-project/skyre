// name: hkpPhantomAgent::createPhantomAgent  // src: GUESS (confidence: medium) (allocates and constructs the agent, then keeps the outer body of both collidables; registerAgent uses it)
// sub_140c810a0: TLS-cached alloc + sub_140c81030 call, then conditional vtable+0x58 chain-link fixups stored at result +0x28/+0x30.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpPhantomCallbackShape.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpPhantomAgent.h"
#include "types/hkpBvAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c810a0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c810a0_v11 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140c810a0_v11) == 0x20, "Struct_140c810a0_v11 layout");
}

namespace {
// Struct_140c810a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c810a0_v14 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140c810a0_v14) == 0x20, "Struct_140c810a0_v14 layout");
}

namespace {
// Struct_140c810a0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c810a0_m {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140c810a0_m) == 0x20, "Struct_140c810a0_m layout");
}

namespace {
// Struct_140c810a0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c810a0_v16 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140c810a0_v16) == 0x20, "Struct_140c810a0_v16 layout");
}

// hkpBvAgent in sub_140c810a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c810a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c810a0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c810a0_a1) == 0x20, "Struct_140c810a0_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char* hkpBvAgent_ctor_81030(void* a, void* b, void* c, void* d);  // 140c81030

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" hkpPhantomAgent* sub_140c810a0(Struct_140c810a0_a1* bodyA /* src: GUESS (low) */, Struct_140c810a0_a1* bodyB /* src: GUESS (low) */, void* input /* src: GUESS (low) */, hkpSimpleConstraintContactMgr* contactMgr /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkpBvAgent* newAgent = (hkpBvAgent*)value->heap->blockAlloc(0x40);
    newAgent->memSizeAndFlags = 0x40;
    hkpPhantomAgent* phantomAgent = (hkpPhantomAgent*)hkpBvAgent_ctor_81030(newAgent, bodyA, bodyB, contactMgr);
    if (phantomAgent->bodyTypeA == 0x1e) {
        Struct_140c810a0_v11* cursorA = (Struct_140c810a0_v11*)bodyB->unk18;
        char* lastA = (char*)bodyB;
        char* i = (char*)bodyA->unk00;
        while (cursorA) {
            lastA = (char*)cursorA;
            cursorA = (Struct_140c810a0_v11*)cursorA->unk18;
        }
        Struct_140c810a0_v14* cursorB = (Struct_140c810a0_v14*)bodyA->unk18;
        char* j = (char*)bodyA;
        while (cursorB) {
            j = (char*)cursorB;
            cursorB = (Struct_140c810a0_v14*)cursorB->unk18;
        }
        ((hkpPhantomCallbackShape*)i)->phantomEnterEvent((hkpCollidable*)j, (hkpCollidable*)lastA, (hkpCollisionInput*)input);
        *(char**)&phantomAgent->shapeA = i;
    }
    if (phantomAgent->bodyTypeB == 0x1e) {
        Struct_140c810a0_v16* cursorC = (Struct_140c810a0_v16*)bodyA->unk18;
        char* k = (char*)bodyB->unk00;
        while (cursorC) {
            bodyA = (Struct_140c810a0_a1*)cursorC;
            cursorC = (Struct_140c810a0_v16*)cursorC->unk18;
        }
        Struct_140c810a0_m* m = (Struct_140c810a0_m*)bodyB->unk18;
        while (m) {
            bodyB = (Struct_140c810a0_a1*)m;
            m = (Struct_140c810a0_m*)m->unk18;
        }
        (*(void (**)(void*, void*, void*, void*))(*(char**)k + 0x58))(k, bodyB, bodyA, input);
        *(char**)&phantomAgent->shapeB = k;
    }
    return phantomAgent;
}
