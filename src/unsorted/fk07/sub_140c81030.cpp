// name: hkpBvAgent::hkpBvAgent  // src: GUESS (confidence: medium) (two-body agent ctor with vtable, contact manager, root-collidable walk; the file comment says hkpPha)
// sub_140c81030: hkpPhantomAgent constructor
#include "types/hkpSimpleConstraintContactMgr.h"
#include <stdint.h>

namespace {
// Struct_140c81030_m_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c81030_m_shape {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_140c81030_m_shape) == 0x1C, "Struct_140c81030_m_shape layout");
}

namespace {
// Struct_140c81030_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be hkpBvAgent (confidence: medium), field names from there)
struct Struct_140c81030_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* contactMgr;                        // 10  src: GUESS (low)
    void* boundingVolumeAgent;                        // 18
    void* childAgent;                        // 20
    unsigned char _pad_28[0x10];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140c81030_self) == 0x40, "Struct_140c81030_self layout");
}

extern "C" char vtbl_141a1a270[];

namespace {

struct CdBody {
    Struct_140c81030_m_shape* m_shape;
    uint32_t m_shapeKey;
    uint32_t m_pad;
    const void* m_motion;
    const CdBody* m_parent;
};

__forceinline const CdBody* getRootCollidable(const CdBody* body) {
    const CdBody* parent = body->m_parent;
    while (parent) {
        body = parent;
        parent = parent->m_parent;
    }
    return body;
}

}  // namespace

extern "C" void* sub_140c81030(Struct_140c81030_self* self, const CdBody* bodyA, const CdBody* bodyB, hkpSimpleConstraintContactMgr* contactMgr) {
    *(void**)self = vtbl_141a1a270;
    self->unk08 = 0x1FFFF;
    self->contactMgr = contactMgr;
    *(const CdBody**)&self->boundingVolumeAgent = getRootCollidable(bodyA);
    *(const CdBody**)&self->childAgent = getRootCollidable(bodyB);
    self->unk38 = bodyA->m_shape->unk18;
    self->unk3C = bodyB->m_shape->unk18;
    return self;
}
