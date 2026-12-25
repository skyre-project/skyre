// name: BShkbAnimationGraph::ResetPhysicsWorld  // src: GUESS (confidence: low) (under allocation tag 0x3A resets the attached object by a virtual call; returns whether there is a behaviour graph)
// sub_140bcecb0 -- (TLS tag 0x3a scope) flush/reset attached object via virtual call; returns whether a target exists.
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"

namespace {
struct Struct_140bcecb0_p;
}
namespace {
// Struct_140bcecb0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcecb0_a {
    unsigned char _pad_0[0x80];
    Struct_140bcecb0_p* unk80;  // 80
};
static_assert(sizeof(Struct_140bcecb0_a) == 0x88, "Struct_140bcecb0_a layout");
}

namespace {
// Struct_140bcecb0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcecb0_p_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bcecb0_p_2) == 0x10, "Struct_140bcecb0_p_2 layout");
}

namespace {
// Struct_140bcecb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcecb0_p {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140bcecb0_p) == 0x18, "Struct_140bcecb0_p layout");
}
extern "C" void hkbContext_ctor(void*, void*, void*, void*, void*);  // 140acae30
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned saved;
    __forceinline TagScope(unsigned t) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};
// sub_140acae30 initialises a 0x50-byte record (stores up to +0x48: owner, 5 zero qwords, a byte at +0x30, a3/a4/a5
// at +0x38/+0x40/+0x48); a 32-byte local let it overwrite the saved registers and return address.
struct Loc {
    Struct_140bcecb0_a* a;
    void* b;
    void* c;
    Struct_140bcecb0_p* d;
    void* e[6];
};
static_assert(sizeof(Loc) == 0x50, "Loc is 0x50 bytes");
}
extern "C" bool sub_140bcecb0(BShkbAnimationGraph* self) {
    TagScope scope(0x3a);
    bool r = false;
    if (self->behaviorGraph != nullptr) {
        *(char*)&self->numAnimBones = 1;
        void** o = (void**)self->physicsWorld;
        void* v = 0;
        if (o) v = ((void* (*)(void*))((void**)*o)[0x140 / 8])(o);
        Loc loc;
        hkbContext_ctor(&loc, &self->characterInstance, v, 0, 0);
        void** t = (void**)self->behaviorGraph;
        ((hkbBehaviorGraph*)t)->Activate(&loc);
        Struct_140bcecb0_p* p = loc.d;
        if (p || (p = (loc.a)->unk80) != 0) {
            *(unsigned long long*)((Struct_140bcecb0_p_2*)p)->unk0C = 0;
            p->unk14 = 0;
        }
        r = true;
        *(char*)&self->numAnimBones = 0;
    }
    return r;
}
