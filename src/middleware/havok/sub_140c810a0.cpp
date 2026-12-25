// name: hkpPhantomAgent::createPhantomAgent  // src: GUESS (confidence: medium) (allocates and constructs the agent, then keeps the outer body of both collidables; registerAgent uses it)
// sub_140c810a0: TLS-cached alloc + sub_140c81030 call, then conditional vtable+0x58 chain-link fixups stored at result +0x28/+0x30.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpPhantomCallbackShape.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpPhantomAgent.h"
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

namespace {
// Struct_140c810a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c810a0_v9 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c810a0_v9) == 0xA, "Struct_140c810a0_v9 layout");
}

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

extern "C" hkpPhantomAgent* sub_140c810a0(Struct_140c810a0_a1* a1, Struct_140c810a0_a1* a2, void* a3, hkpSimpleConstraintContactMgr* a4) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c810a0_v9* v9 = (Struct_140c810a0_v9*)value->heap->blockAlloc(0x40);
    v9->unk08 = 0x40;
    hkpPhantomAgent* v10 = (hkpPhantomAgent*)hkpBvAgent_ctor_81030(v9, a1, a2, a4);
    if (v10->bodyTypeA == 0x1e) {
        Struct_140c810a0_v11* v11 = (Struct_140c810a0_v11*)a2->unk18;
        char* v12 = (char*)a2;
        char* i = (char*)a1->unk00;
        while (v11) {
            v12 = (char*)v11;
            v11 = (Struct_140c810a0_v11*)v11->unk18;
        }
        Struct_140c810a0_v14* v14 = (Struct_140c810a0_v14*)a1->unk18;
        char* j = (char*)a1;
        while (v14) {
            j = (char*)v14;
            v14 = (Struct_140c810a0_v14*)v14->unk18;
        }
        ((hkpPhantomCallbackShape*)i)->phantomEnterEvent((hkpCollidable*)j, (hkpCollidable*)v12, (hkpCollisionInput*)a3);
        *(char**)&v10->shapeA = i;
    }
    if (v10->bodyTypeB == 0x1e) {
        Struct_140c810a0_v16* v16 = (Struct_140c810a0_v16*)a1->unk18;
        char* k = (char*)a2->unk00;
        while (v16) {
            a1 = (Struct_140c810a0_a1*)v16;
            v16 = (Struct_140c810a0_v16*)v16->unk18;
        }
        Struct_140c810a0_m* m = (Struct_140c810a0_m*)a2->unk18;
        while (m) {
            a2 = (Struct_140c810a0_a1*)m;
            m = (Struct_140c810a0_m*)m->unk18;
        }
        (*(void (**)(void*, void*, void*, void*))(*(char**)k + 0x58))(k, a2, a1, a3);
        *(char**)&v10->shapeB = k;
    }
    return v10;
}
