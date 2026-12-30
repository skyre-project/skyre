// name: GFxASCharacter::GetGeomData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764; declared GFxASCharacter::GeomDataType & GFxASCharacter::GetGeomData(GFxASCharacter::GeomDataType &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33ab0: fills a transform output record from cached data at a1+0xD8 or from computed callee values.
#include "types/GFxASCharacter__GeomDataType.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d33ab0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33ab0_a1 {
    unsigned char _pad_0[0x58];
    int matrix;                          // 58  src: GUESS (medium)
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    void* transformMatrix;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x60];
    void* geomData;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d33ab0_a1) == 0xE0, "Struct_140d33ab0_a1 layout");
}

namespace {
// Struct_140d33ab0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33ab0_v4 {
    int x;                          // 00  src: GUESS (medium)
    int y;                          // 04  src: GUESS (medium)
    long long xScale;                    // 08  src: GUESS (medium)
    long long yScale;                    // 10  src: GUESS (medium)
    long long rotation;                    // 18  src: GUESS (medium)
    int originalMatrix;                          // 20  src: GUESS (medium)
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    int unk34;                          // 34
    long long z;                    // 38  src: GUESS (medium)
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
    float zAxisX;                        // 20  src: GUESS (low)
    float zAxisY;                        // 24  src: GUESS (low)
    float zAxisZ;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    float translationZ;  // 38  src: GUESS (medium)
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
    Struct_140d33ab0_v4* unkD8 = (Struct_140d33ab0_v4*)self->geomData;
    if (unkD8) {
        object->X = unkD8->x;
        object->Y = unkD8->y;
        object->XScale = unkD8->xScale;
        object->YScale = unkD8->yScale;
        object->Rotation = unkD8->rotation;
        object->OrigMatrix_M_ = unkD8->originalMatrix;
        object->unk24 = unkD8->unk24;
        object->unk28 = unkD8->unk28;
        object->unk2C = unkD8->unk2C;
        object->unk30 = unkD8->unk30;
        object->unk34 = unkD8->unk34;
        object->Z = unkD8->z;
        object->ZScale = unkD8->zScale;
        object->XRotation = unkD8->xRotation;
        object->YRotation = unkD8->yRotation;
        return object;
    }
    object->X = sub_140d03900((char*)&self->matrix);
    object->Y = sub_140d03930((char*)&self->matrix);
    *(double*)&object->XScale = GMatrix2D_GetXScale((char*)&self->matrix) * 100.0;
    *(double*)&object->YScale = GMatrix2D_GetYScale((char*)&self->matrix) * 100.0;
    *(double*)&object->Rotation = GMatrix2D_GetRotation((char*)&self->matrix) * 180.0 / 3.141592653589793;
    object->OrigMatrix_M_ = self->matrix;
    object->unk24 = self->unk5C;
    object->unk28 = self->unk60;
    object->unk2C = self->unk64;
    object->unk30 = self->unk68;
    object->unk34 = self->unk6C;
    Struct_140d33ab0_v5* unk70 = (Struct_140d33ab0_v5*)self->transformMatrix;
    if (unk70) {
        *(double*)&object->Z = unk70->translationZ;
        float s = (float)((float)(unk70->zAxisX * unk70->zAxisX) + (float)(unk70->zAxisY * unk70->zAxisY)) + (float)(unk70->zAxisZ * unk70->zAxisZ);
        *(double*)&object->ZScale = (double)crt_sqrtf(s) * 100.0;
        float eX, eY;
        GMatrix3D_GetEulerAngles((char*)unk70, &eX, &eY, nullptr);
        double rotationDegrees = (double)eY * 180.0 / 3.141592653589793;
        *(double*)&object->XRotation = (double)eX * 180.0 / 3.141592653589793;
        *(double*)&object->YRotation = rotationDegrees;
    }
    return object;
}
