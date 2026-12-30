// name: CombatCoverEdge::Init  // src: GUESS (confidence: high) (copies the navmesh edge handle, cover key, both edge vertices, direction, length and normal; result goes to CheckCoverLocation)
// sub_140813630: fill output record from object lookups; compute normalized direction and derived vectors.
#include "types/BSNavmesh.h"
#include "types/Struct_140811630.h"
#include "types/Struct_141237d20.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names
struct BSNavmesh;

namespace {
// Struct_140813630_queryBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140813630_queryBase {
    void* navmesh;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140813630_queryBase) == 0x18, "Struct_140813630_queryBase layout");
}

namespace {
// Struct_140813630_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140813630_out {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    int unk20;                          // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
};
static_assert(sizeof(Struct_140813630_out) == 0x58, "Struct_140813630_out layout");
}

struct V3_1411df7f0 {
    float x, y, z;
};

extern "C" Struct_141237d20* BSNavmeshEdgeHandle_ctor(void*, unsigned short*);
extern "C" int PathingCoverLocation_ComputeKey(int, unsigned short, unsigned char);  // 1404f4b00
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(BSNavmesh* self, unsigned short tri, unsigned int c, void* out1, void* out2);

extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140813630(Struct_140811630* out /* src: GUESS (medium) */, unsigned short* query /* src: GUESS (medium) */) {
    char lookupBuf[32];  // src: GUESS (medium) scratch for lookup result
    Struct_141237d20* found = BSNavmeshEdgeHandle_ctor(lookupBuf, query);  // src: GUESS (medium)
    out->unk08 = (long long)found->unk00;
    out->unk10 = found->unk08;
    out->unk18 = (int)found->unk10;
    Struct_140813630_queryBase* queryBase = (Struct_140813630_queryBase*)query;  // src: GUESS (low)
    BSNavmesh* owner = (BSNavmesh*)queryBase->navmesh;  // src: GUESS (low)
    int ownerId = owner->QNavmeshID();  // src: GUESS (low)
    out->unk20 = PathingCoverLocation_ComputeKey(ownerId, query[4], queryBase->edgeIndex);
    bool hitOk = BSNavmesh_GetEdgeVertices_df7f0((BSNavmesh*)queryBase->navmesh, query[4], *(unsigned*)&queryBase->edgeIndex,  // src: GUESS (low)
                                                 &((*(float*)&out->unk30)), &((*(float*)&out->unk24)));  // src: GUESS (medium)
    float deltaX = ((*(float*)&out->unk34)) - ((*(float*)&out->unk28));  // src: GUESS (low) delta component
    float deltaY = ((*(float*)&out->unk30)) - ((*(float*)&out->unk24));  // src: GUESS (low) delta component
    float deltaZ = ((*(float*)&out->unk38)) - ((*(float*)&out->unk2C));  // src: GUESS (low) delta component
    float dirLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(deltaX * deltaX + deltaY * deltaY + deltaZ * deltaZ)));  // src: GUESS (medium) vector length
    float unitY, n2, n3;  // src: GUESS (low) normalized direction
    if (dirLen > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / dirLen;  // src: GUESS (medium) reciprocal length
        n3 = deltaZ * inv;
        n2 = deltaX * inv;
        unitY = deltaY * inv;
    } else {
        // zero-length guard: output a zero direction
        dirLen = 0.0f;
        unitY = 0.0f;
        n2 = 0.0f;
        n3 = 0.0f;
    }
    *(float*)&out->unk48 = unitY;
    *(float*)&out->unk4C = n2;
    *(float*)&out->unk50 = n3;
    *(float*)&out->unk54 = dirLen;
    float dirY = *(float*)&out->unk48;  // src: GUESS (low) reloaded direction
    float dirX = *(float*)&out->unk4C;  // src: GUESS (low) reloaded direction
    float dirZ = *(float*)&out->unk50;  // src: GUESS (low) reloaded direction
    // derived perpendicular vectors (cross products with constants)
    *(float*)&out->unk3C = dirX * g_BSCubeMapCamera_SetFace_float_8 - dirZ * g_BSCubeMapCamera_SetFace_float_7;
    *(float*)&out->unk44 = dirY * g_BSCubeMapCamera_SetFace_float_7 - dirX * g_BSCubeMapCamera_SetFace_float_6;
    *(float*)&out->unk40 = dirZ * g_BSCubeMapCamera_SetFace_float_6 - dirY * g_BSCubeMapCamera_SetFace_float_8;
    return hitOk;  // src: GUESS (low)
}
