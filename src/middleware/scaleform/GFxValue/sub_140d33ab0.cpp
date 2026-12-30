// name: GFxASCharacter::GetGeomData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764; declared GFxASCharacter::GeomDataType & GFxASCharacter::GetGeomData(GFxASCharacter::GeomDataType &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33ab0: fills a transform output record from cached data at a1+0xD8 or from computed callee values.
#include "types/GFxASCharacter__GeomDataType.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d33ab0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33ab0_a1 {
    unsigned char _pad_0[0x58];
    int unk58;                          // 58
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    void* unk70;                        // 70
    unsigned char _pad_78[0x60];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_140d33ab0_a1) == 0xE0, "Struct_140d33ab0_a1 layout");
}

namespace {
// Struct_140d33ab0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33ab0_v4 {
    int unk00;                          // 00
    int unk04;                          // 04
    long long xScale;                    // 08  src: GUESS (medium)
    long long yScale;                    // 10  src: GUESS (medium)
    long long rotation;                    // 18  src: GUESS (medium)
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    int unk34;                          // 34
    long long unk38;                    // 38
    long long zScale;                    // 40  src: GUESS (medium)
    long long xRotation;                    // 48  src: GUESS (medium)
    long long yRotation;                    // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d33ab0_v4) == 0x58, "Struct_140d33ab0_v4 layout");
}

namespace {
// Struct_140d33ab0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33ab0_v5 {
    unsigned char _pad_0[0x20];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0xC];
    float unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d33ab0_v5) == 0x40, "Struct_140d33ab0_v5 layout");
}
extern "C" float sub_140d03900(char* a);
extern "C" float sub_140d03930(char* a);
extern "C" double GMatrix2D_GetXScale(char* a);  // 140d03910
extern "C" double GMatrix2D_GetYScale(char* a);  // 140d03940
extern "C" double GMatrix2D_GetRotation(char* a);  // 140d038e0
extern "C" void GMatrix3D_GetEulerAngles(char* p, float* a, float* b, void* c);  // 140d00f80
extern "C" float crt_sqrtf(float x);  // 1415a9a7a

extern "C" void* sub_140d33ab0(Struct_140d33ab0_a1* self, GFxASCharacter__GeomDataType* object /* src: GUESS (low) */) {
    Struct_140d33ab0_v4* unkD8 = (Struct_140d33ab0_v4*)self->unkD8;
    if (unkD8) {
        object->X = unkD8->unk00;
        object->Y = unkD8->unk04;
        object->XScale = unkD8->xScale;
        object->YScale = unkD8->yScale;
        object->Rotation = unkD8->rotation;
        object->OrigMatrix_M_ = unkD8->unk20;
        object->unk24 = unkD8->unk24;
        object->unk28 = unkD8->unk28;
        object->unk2C = unkD8->unk2C;
        object->unk30 = unkD8->unk30;
        object->unk34 = unkD8->unk34;
        object->Z = unkD8->unk38;
        object->ZScale = unkD8->zScale;
        object->XRotation = unkD8->xRotation;
        object->YRotation = unkD8->yRotation;
        return object;
    }
    object->X = sub_140d03900((char*)&self->unk58);
    object->Y = sub_140d03930((char*)&self->unk58);
    *(double*)&object->XScale = GMatrix2D_GetXScale((char*)&self->unk58) * 100.0;
    *(double*)&object->YScale = GMatrix2D_GetYScale((char*)&self->unk58) * 100.0;
    *(double*)&object->Rotation = GMatrix2D_GetRotation((char*)&self->unk58) * 180.0 / 3.141592653589793;
    object->OrigMatrix_M_ = self->unk58;
    object->unk24 = self->unk5C;
    object->unk28 = self->unk60;
    object->unk2C = self->unk64;
    object->unk30 = self->unk68;
    object->unk34 = self->unk6C;
    Struct_140d33ab0_v5* unk70 = (Struct_140d33ab0_v5*)self->unk70;
    if (unk70) {
        *(double*)&object->Z = unk70->unk38;
        float s = (float)((float)(unk70->unk20 * unk70->unk20) + (float)(unk70->unk24 * unk70->unk24)) + (float)(unk70->unk28 * unk70->unk28);
        *(double*)&object->ZScale = (double)crt_sqrtf(s) * 100.0;
        float eX, eY;
        GMatrix3D_GetEulerAngles((char*)unk70, &eX, &eY, nullptr);
        double rotationDegrees = (double)eY * 180.0 / 3.141592653589793;
        *(double*)&object->XRotation = (double)eX * 180.0 / 3.141592653589793;
        *(double*)&object->YRotation = rotationDegrees;
    }
    return object;
}
