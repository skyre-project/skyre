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
    float unk7C;  // 7C
    unsigned char _pad_80[0x20];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    float unkAC;                        // AC
};
static_assert(sizeof(Struct_141534b80_cam) == 0xB0, "Struct_141534b80_cam layout");
}
extern "C" extern unsigned char DAT_143436004;
extern "C" float* NiTransform_times(float* A, float* out, float* B);
extern "C" void* BSShaderUtil_GenerateWorldSpaceProjectionFromWorldSpaceVector(const float* a1, const float* a2, float* a3);

// sub_141534b80  name: BSMultiIndexTriShapeUtils::DoProcessMultiIndexProjection::operator()  // src: LE_MAP (??RDoProcessMultiIndexProjection@BSMultiIndexTriShapeUtils@@QAE?AW4BSVisitControl@BSVisit@@PAVNiGeometry@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141534b80: composes the camera-relative transform (optionally with the inverse of the camera at a1->+0x40)
// with a2's transform at a2+0x7C, converts it to a 4x4 via sub_141515570 and stores it at a2+0x16C.
long long BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection::sub_141534b80(BSMultiIndexTriShape* a2) {
    SKD_FN(141534b80);
    if (a2->AsMultiIndexTriShape()) {
        float m4[16];  // src: GUESS (medium)
        float tmp[16];  // src: GUESS (medium)
        if (g_BSMultiIndexTriShapeUtils_DoProcessMultiIndexProjection_call_flag) {
            Struct_141534b80_cam* cam = (Struct_141534b80_cam*)this->relativeToObject;  // src: GUESS (medium)
            float* c = &cam->unk7C;  // src: GUESS (medium)
            float inv = 1.0f / cam->unkAC;  // src: GUESS (medium)
            float t0 = cam->unkA0;  // src: GUESS (low)
            float t1 = cam->unkA4;  // src: GUESS (low)
            float t2 = cam->unkA8;  // src: GUESS (low)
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
            B[9] = -(((c[0] * t0 + c[3] * t1) + c[6] * t2) * inv);
            B[10] = -(((c[1] * t0 + c[4] * t1) + c[7] * t2) * inv);
            B[11] = -(((c[2] * t0 + c[5] * t1) + c[8] * t2) * inv);
            B[12] = inv;
            float out0[13];  // src: GUESS (low)
            float* r1 = NiTransform_times((float*)&this->projectionTransform, out0, B);
            float* r2 = NiTransform_times(r1, tmp, (float*)&a2->world);
            BSShaderUtil_GenerateWorldSpaceProjectionFromWorldSpaceVector((const float*)this, r2, m4);
        } else {
            float* r = NiTransform_times((float*)&this->projectionTransform, tmp, (float*)&a2->world);
            BSShaderUtil_GenerateWorldSpaceProjectionFromWorldSpaceVector((const float*)this, r, m4);
        }
        // store the 4x4 result into the projection matrix slot
        float* proj = (float*)a2->materialProjection;  // src: GUESS (medium)
        for (int i = 0; i < 16; ++i)
            proj[i] = m4[i];
        BSShaderProperty* obj = a2->additionalShaderProperty;  // src: GUESS (medium)
        if (obj) {
            obj->SetFlags(0x29, 1);
            a2->additionalShaderProperty->SetFlags(0x17, 1);
            a2->additionalShaderProperty->SetupGeometry(a2);
        }
    }
    return 0;
}
