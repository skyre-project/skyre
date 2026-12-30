// BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection.h
#include "types/BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection.h"
#include "types/BSShaderProperty.h"
#include "types/BSMultiIndexTriShape.h"
#include "global_names.h"  // global names
namespace {
}
namespace {
// Struct_141534b80_cam: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141534b80_cam {
    unsigned char _pad_0[0x7C];
    float rotation;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x20];
    float camOffsetX;                        // A0  src: GUESS (low)
    float camOffsetY;                        // A4  src: GUESS (low)
    float camOffsetZ;                        // A8  src: GUESS (low)
    float scale;                        // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_141534b80_cam) == 0xB0, "Struct_141534b80_cam layout");
}
extern "C" extern unsigned char DAT_143436004;
extern "C" float* NiTransform_times(float* A, float* out, float* B);
extern "C" void* BSShaderUtil_GenerateWorldSpaceProjectionFromWorldSpaceVector(const float* a1, const float* a2, float* a3);

// sub_141534b80  name: BSMultiIndexTriShapeUtils::DoProcessMultiIndexProjection::operator()  // src: LE_MAP (??RDoProcessMultiIndexProjection@BSMultiIndexTriShapeUtils@@QAE?AW4BSVisitControl@BSVisit@@PAVNiGeometry@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141534b80: composes the camera-relative transform (optionally with the inverse of the camera at a1->+0x40)
// with triShape's transform at triShape+0x7C, converts it to a 4x4 via sub_141515570 and stores it at triShape+0x16C.
long long BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection::sub_141534b80(BSMultiIndexTriShape* triShape /* src: GUESS (medium) */) {
    SKD_FN(141534b80);
    if (triShape->AsMultiIndexTriShape()) {
        float projMatrix[16];  // src: GUESS (medium)
        float tmp[16];  // src: GUESS (medium)
        if (g_BSMultiIndexTriShapeUtils_DoProcessMultiIndexProjection_call_flag) {
            Struct_141534b80_cam* cam = (Struct_141534b80_cam*)this->root;  // src: GUESS (medium)
            float* c = &cam->rotation;  // src: GUESS (medium)
            float inv = 1.0f / cam->scale;  // src: GUESS (medium)
            float camOffsetX = cam->camOffsetX;  // src: GUESS (low)
            float camOffsetY = cam->camOffsetY;  // src: GUESS (low)
            float camOffsetZ = cam->camOffsetZ;  // src: GUESS (low)
            float B[13];  // src: GUESS (medium)
            // inverse transform: transposed rotation, -(R^T t)/s, 1/s
            B[0] = c[0];
            B[1] = c[3];
            B[2] = c[6];
            B[3] = c[1];
            B[4] = c[4];
            B[5] = c[7];
            B[6] = c[2];
            B[7] = c[5];
            B[8] = c[8];
            B[9] = -(((c[0] * camOffsetX + c[3] * camOffsetY) + c[6] * camOffsetZ) * inv);
            B[10] = -(((c[1] * camOffsetX + c[4] * camOffsetY) + c[7] * camOffsetZ) * inv);
            B[11] = -(((c[2] * camOffsetX + c[5] * camOffsetY) + c[8] * camOffsetZ) * inv);
            B[12] = inv;
            float out0[13];  // src: GUESS (low)
            float* leftResult = NiTransform_times((float*)&this->referenceWorldTransform, out0, B);
            float* rightResult = NiTransform_times(leftResult, tmp, (float*)&triShape->world);
            BSShaderUtil_GenerateWorldSpaceProjectionFromWorldSpaceVector((const float*)this, rightResult, projMatrix);
        } else {
            float* r = NiTransform_times((float*)&this->referenceWorldTransform, tmp, (float*)&triShape->world);
            BSShaderUtil_GenerateWorldSpaceProjectionFromWorldSpaceVector((const float*)this, r, projMatrix);
        }
        // store the 4x4 result into the projection matrix slot
        float* proj = (float*)triShape->materialProjection;  // src: GUESS (medium)
        for (int i = 0; i < 16; ++i)
            proj[i] = projMatrix[i];
        BSShaderProperty* obj = triShape->additionalShaderProperty;  // src: GUESS (medium)
        if (obj) {
            obj->SetFlags(0x29, 1);
            triShape->additionalShaderProperty->SetFlags(0x17, 1);
            triShape->additionalShaderProperty->SetupGeometry(triShape);
        }
    }
    return 0;
}
