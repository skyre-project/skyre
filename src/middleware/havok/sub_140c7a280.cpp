// name: hkpBoxBoxAgent::createBoxBoxAgent  // src: LE_MAP (?createBoxBoxAgent@hkpBoxBoxAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpBoxBoxAgent)
// sub_140c7a280: hkpBoxBoxAgent factory; tail-calls sub_140cc37f0 on a range test, else allocates and inits a 0x60-byte agent.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBoxBoxAgent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c7a280_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a280_a1 {
    unsigned char _pad_0[0x3C];
    float radius;  // 3C  src: GUESS (low)
};
}

namespace {
// Struct_140c7a280_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a280_a2 {
    unsigned char _pad_0[0x3C];
    float radius;  // 3C  src: GUESS (low)
};
}

namespace {
// Struct_140c7a280_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a280_self {
    unsigned char _pad_0[0x20];
    unsigned char manifold[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a280_self) == 0x28, "Struct_140c7a280_self layout");
}

namespace {
// Struct_140c7a280_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a280_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7a280_a3) == 0x14, "Struct_140c7a280_a3 layout");
}
extern "C" void* hkpGskfAgent_createGskfAgent(void* bodyA, void* bodyB, void* input, void* mgr);  // 140cc37f0
extern "C" void fk01_ctor(void* p);  // 140c90140
extern "C" char DAT_141a19a50[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c7a280(void* bodyA /* src: GUESS (medium) */, void* bodyB /* src: GUESS (medium) */, Struct_140c7a280_a3* input /* src: GUESS (medium) */, void* mgr /* src: GUESS (medium) */) {
    float tolerance = input->tolerance;
    if (tolerance >= ((Struct_140c7a280_a1*)(*(char**)bodyA))->radius * 1.999f || tolerance >= ((Struct_140c7a280_a2*)(*(char**)bodyB))->radius * 1.999f) {
        return hkpGskfAgent_createGskfAgent(bodyA, bodyB, input, mgr);
    }
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkpBoxBoxAgent* self = (hkpBoxBoxAgent*)obj->blockAlloc(0x60);
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)&self->contactMgr = mgr;
    *(void**)self = hkpBoxBoxAgent_vftable;
    fk01_ctor(((Struct_140c7a280_self*)self)->manifold);
    return self;
}
