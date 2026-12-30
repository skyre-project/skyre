// name: hkpPhantomAgent::createNoPhantomAgent  // src: HAVOK_SDK (similar code, object vote 0.918; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkpCollisionAgent * hkpPhantomAgent::createNoPhantomAgent(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpContactMgr *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpCollisionInput.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpPhantomAgent.h"

namespace {
// Struct_140c811d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c811d0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c811d0_unk00) == 0x60, "Struct_140c811d0_unk00 layout");
}

namespace {
struct Struct_140c811d0_p;
}

namespace {
// Struct_140c811d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c811d0_a2 {
    unsigned char _pad_0[0x18];
    Struct_140c811d0_p* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c811d0_a2) == 0x20, "Struct_140c811d0_a2 layout");
}

namespace {
struct Struct_140c811d0_m;
}
namespace {
// Struct_140c811d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c811d0_v6 {
    unsigned char _pad_0[0x18];
    Struct_140c811d0_m* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c811d0_v6) == 0x20, "Struct_140c811d0_v6 layout");
}

namespace {
// Struct_140c811d0_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c811d0_k {
    unsigned char _pad_0[0x18];
    Struct_140c811d0_k* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c811d0_k) == 0x20, "Struct_140c811d0_k layout");
}

namespace {
// Struct_140c811d0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c811d0_m {
    unsigned char _pad_0[0x18];
    Struct_140c811d0_m* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c811d0_m) == 0x20, "Struct_140c811d0_m layout");
}

namespace {
// Struct_140c811d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c811d0_p {
    unsigned char _pad_0[0x18];
    Struct_140c811d0_p* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c811d0_p) == 0x20, "Struct_140c811d0_p layout");
}

namespace {
// Struct_140c811d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c811d0_v3 {
    unsigned char _pad_0[0x18];
    Struct_140c811d0_k* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c811d0_v3) == 0x20, "Struct_140c811d0_v3 layout");
}

namespace {
// Struct_140c811d0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c811d0_v11 {
    Struct_140c811d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c811d0_v11) == 0x20, "Struct_140c811d0_v11 layout");
}

namespace {
// Struct_140c811d0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c811d0_v5 {
    Struct_140c811d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c811d0_v5) == 0x20, "Struct_140c811d0_v5 layout");
}
extern "C" hkpCollisionAgent* sub_140c811d0(hkpPhantomAgent* bodyA, Struct_140c811d0_a2* bodyB, hkpCollisionInput* input) {
    Struct_140c811d0_v3* curBodyA = (Struct_140c811d0_v3*)bodyA;
    Struct_140c811d0_v5* shapeA = (Struct_140c811d0_v5*)*(void**)bodyA;
    Struct_140c811d0_v6* currentBody = (Struct_140c811d0_v6*)bodyB;
    if (shapeA->shapeType == 0x1E) {
        void** i = (void**)bodyB;
        Struct_140c811d0_p* p = bodyB->parent;
        while (p) {
            i = (void**)p;
            p = p->parent;
        }
        void** j = (void**)bodyA;
        p = (Struct_140c811d0_p*)bodyA->collidableA;
        while (p) {
            j = (void**)p;
            p = p->parent;
        }
        (*(void (**)(void*, void**, void**, __int64))(shapeA->vtbl)->unk58)(shapeA, j, i, (__int64)input);
    }
    Struct_140c811d0_v11* shapeB = (Struct_140c811d0_v11*)*(void**)currentBody;
    if (shapeB->shapeType == 0x1E) {
        Struct_140c811d0_k* k = curBodyA->parent;
        while (k) {
            curBodyA = (Struct_140c811d0_v3*)k;
            k = k->parent;
        }
        Struct_140c811d0_m* m = currentBody->parent;
        while (m) {
            currentBody = (Struct_140c811d0_v6*)m;
            m = m->parent;
        }
        (*(void (**)(void*, void**, void**, __int64))(shapeB->vtbl)->unk58)(shapeB, (void**)currentBody, (void**)curBodyA, (__int64)input);
    }
    return nullptr;
}
