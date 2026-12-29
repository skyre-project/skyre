// name: UpdateRefLocalTransformRelativeToNode  // src: GUESS (confidence: low) (inverts a node's world matrix, multiplies the ref's transform by it, writes matrix, position and sca)
// sub_1403044d0: transforms a TESObjectREFR's world transform into a target NiAVObject's local space
#include "types/Struct_1402da3d0.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>

namespace {
// Struct_1403044d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403044d0_a1 {
    unsigned char _pad_0[0xA0];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    float unkAC;                        // AC
};
static_assert(sizeof(Struct_1403044d0_a1) == 0xB0, "Struct_1403044d0_a1 layout");
}

struct TESObjectREFR;

namespace {
struct NiMatrix3 {
    float m[3][3];

    __forceinline NiMatrix3 Inverse() const {
        NiMatrix3 inv;
        inv.m[0][0] = m[1][1] * m[2][2] - m[1][2] * m[2][1];
        inv.m[0][1] = m[0][2] * m[2][1] - m[0][1] * m[2][2];
        inv.m[0][2] = m[0][1] * m[1][2] - m[0][2] * m[1][1];
        inv.m[1][0] = m[1][2] * m[2][0] - m[1][0] * m[2][2];
        inv.m[1][1] = m[0][0] * m[2][2] - m[0][2] * m[2][0];
        inv.m[1][2] = m[0][2] * m[1][0] - m[0][0] * m[1][2];
        inv.m[2][0] = m[1][0] * m[2][1] - m[1][1] * m[2][0];
        inv.m[2][1] = m[0][1] * m[2][0] - m[0][0] * m[2][1];
        inv.m[2][2] = m[0][0] * m[1][1] - m[0][1] * m[1][0];

        float det = inv.m[0][0] * m[0][0] + inv.m[1][0] * m[0][1] + inv.m[2][0] * m[0][2];
        if (fabsf(det) > 0.000001f) {
            float invDet = 1.0f / det;
            for (int r = 0; r < 3; ++r) {
                for (int c = 0; c < 3; ++c) {
                    inv.m[r][c] *= invDet;
                }
            }
        }
        return inv;
    }

    __forceinline NiMatrix3 operator*(const NiMatrix3& b) const {
        NiMatrix3 res;
        res.m[0][0] = m[0][0] * b.m[0][0] + m[0][1] * b.m[1][0] + m[0][2] * b.m[2][0];
        res.m[1][0] = m[1][0] * b.m[0][0] + m[1][1] * b.m[1][0] + m[1][2] * b.m[2][0];
        res.m[2][0] = m[2][0] * b.m[0][0] + m[2][1] * b.m[1][0] + m[2][2] * b.m[2][0];
        res.m[0][1] = m[0][0] * b.m[0][1] + m[0][1] * b.m[1][1] + m[0][2] * b.m[2][1];
        res.m[1][1] = m[1][0] * b.m[0][1] + m[1][1] * b.m[1][1] + m[1][2] * b.m[2][1];
        res.m[2][1] = m[2][0] * b.m[0][1] + m[2][1] * b.m[1][1] + m[2][2] * b.m[2][1];
        res.m[0][2] = m[0][0] * b.m[0][2] + m[0][1] * b.m[1][2] + m[0][2] * b.m[2][2];
        res.m[1][2] = m[1][0] * b.m[0][2] + m[1][1] * b.m[1][2] + m[1][2] * b.m[2][2];
        res.m[2][2] = m[2][0] * b.m[0][2] + m[2][1] * b.m[1][2] + m[2][2] * b.m[2][2];
        return res;
    }
};
}  // namespace

extern "C" void sub_1403044d0(NiAVObject* worldNode /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, NiAVObject* localNode /* src: GUESS (medium) */) {
    if (!worldNode || !localNode) {
        return;
    }

    (*(void (**)(float*, char*, bool))(*(uint64_t*)worldNode + 0x1A8))((float*)worldNode, (char*)localNode, true);

    NiMatrix3 refMat;
    reference->GetOrientation((Struct_1402da3d0*)&refMat);

    const NiMatrix3* worldMat = (const NiMatrix3*)&worldNode->world;
    NiMatrix3 invMat = worldMat->Inverse();

    refMat = invMat * refMat;
    *(NiMatrix3*)&localNode->local.rotate = refMat;  // src: GUESS (confidence: low) (read off the code: member NiMatrix3 (the existing file-local view, written through the header membe)

    float invScale = 1.0f / worldNode->world.scale;
    float refScale = reference->GetScale();
    localNode->local.scale = fabsf(refScale * invScale);

    const float* refPos = (const float*)reference + 0x15;
    float dx = (refPos[0] - worldNode->world.translate.x) * invScale;
    float dy = (refPos[1] - worldNode->world.translate.y) * invScale;
    float dz = (refPos[2] - worldNode->world.translate.z) * invScale;

    localNode->local.translate.x = invMat.m[0][0] * dx + invMat.m[0][1] * dy + invMat.m[0][2] * dz;
    localNode->local.translate.y = invMat.m[1][0] * dx + invMat.m[1][1] * dy + invMat.m[1][2] * dz;
    localNode->local.translate.z = invMat.m[2][0] * dx + invMat.m[2][1] * dy + invMat.m[2][2] * dz;

    bhkWorld::SetMotion(localNode, 4, 1, 0, 1);
}
