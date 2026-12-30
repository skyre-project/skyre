// name: BSOrderedNode::UpdateOrderedBound  // src: FO4_PDB (?UpdateOrderedBound@BSOrderedNode@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 9.3 above the next one)
// sub_1415707f0: BSOrderedNode — when flag bit 13 of +0xf4 is set and the byte at +0x138 is non-zero, recompute the
// world-space ordering origin (+0xe4..+0xec) = R * (+0x128..+0x130) * scale(+0xac) + translate(+0xa0..), and the
// scaled radius at +0xf0 = scale * (+0x134). Returns flags >> 13 (32-bit, as left in eax).
#include "types/NiAVObject.h"

namespace {
// Struct_1415707f0_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1415707f0_a0 {
    unsigned char _pad_0[0x128];
    float localCenterX;                       // 128  src: GUESS (medium)
    float localCenterY;                       // 12C  src: GUESS (medium)
    float localCenterZ;                       // 130  src: GUESS (medium)
    float localRadius;                       // 134  src: GUESS (medium)
};
}

namespace {
// Struct_1415707f0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415707f0_self {
    unsigned char _pad_0[0x138];
    signed char hasLocalBound;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415707f0_self) == 0x139, "Struct_1415707f0_self layout");
}

namespace {
__forceinline float& FL(char* p, int off) { return *(float*)(p + off); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1415707f0(NiAVObject* self) {
    unsigned s = self->flags >> 13;
    if ((unsigned char)s & 1) {
        if (((Struct_1415707f0_self*)self)->hasLocalBound) {
            float scale = *(float*)&self->world.scale;
            float localY = *(float*)&((Struct_1415707f0_a0*)self)->localCenterY;
            float localZ = *(float*)&((Struct_1415707f0_a0*)self)->localCenterZ;
            float localX = *(float*)&((Struct_1415707f0_a0*)self)->localCenterX;
            float zPartX = localX * *(float*)&self->world.rotate.entry[2][0];
            float y = ((localX * *(float*)&self->world.rotate.entry[1][0] + localY * *(float*)&self->world.rotate.entry[1][1]) + localZ * *(float*)&self->world.rotate.entry[1][2]) * scale + *(float*)&self->world.translate.y;
            float z = ((zPartX + localY * *(float*)&self->world.rotate.entry[2][1]) + localZ * *(float*)&self->world.rotate.entry[2][2]) * scale + *(float*)&self->world.translate.z;
            *(float*)&self->worldBound.center.x = ((localY * *(float*)&self->world.rotate.entry[0][1] + *(float*)&((Struct_1415707f0_a0*)self)->localCenterX * *(float*)&self->world.rotate.entry[0][0]) + localZ * *(float*)&self->world.rotate.entry[0][2]) * scale + *(float*)&self->world.translate.x;
            *(float*)&self->worldBound.center.y = y;
            *(float*)&self->worldBound.center.z = z;
            *(float*)&self->worldBound.radius = scale * *(float*)&((Struct_1415707f0_a0*)self)->localRadius;
        }
    }
    return s;
}
