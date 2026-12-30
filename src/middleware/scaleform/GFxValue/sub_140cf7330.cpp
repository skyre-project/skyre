// name: GFxValue::ObjectInterface::SetDisplayInfo  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf7330: Scaleform GFx DisplayObject display info (2D/3D transform, alpha, visibility) setter
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cf7330_unkD8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf7330_unkD8 {
    unsigned char _pad_0[0x4];
    int positionY;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x10];
    double rotation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7330_unkD8) == 0x20, "Struct_140cf7330_unkD8 layout");
}

namespace {
// Struct_140cf7330_v5: the part of an object this function uses; src: SHAPE (a view, passed to methods of GFxCharacter, field names from there)
struct Struct_140cf7330_v5 {
    unsigned char _pad_0[0x38];
    unsigned char ColorTransform[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char colorTransform[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float matrixScaleX;                        // 58  src: GUESS (low)
    float matrixShearX;                        // 5C  src: GUESS (low)
    float matrixTranslateX;                        // 60  src: GUESS (medium)
    float matrixShearY;                        // 64  src: GUESS (low)
    float matrixScaleY;                        // 68  src: GUESS (low)
    float matrixTranslateY;                        // 6C  src: GUESS (medium)
    void* matrix;                        // 70  src: GUESS (medium)
    void* viewMatrix;                        // 78  src: GUESS (low)
    void* perspectiveMatrix;                        // 80  src: GUESS (low)
    unsigned char _pad_88[0x50];
    char* geometryData;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7330_v5) == 0xE0, "Struct_140cf7330_v5 layout");
}

namespace {
// Struct_140cf7330_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf7330_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf7330_vtbl) == 0x10, "Struct_140cf7330_vtbl layout");
}

namespace {
// Struct_140cf7330_d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf7330_d8 {
    unsigned char _pad_0[0x8];
    unsigned long long scaleX;           // 08  src: GUESS (low)
    unsigned long long scaleY;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x20];
    double positionZ;                       // 38  src: GUESS (medium)
    double scaleZ;                       // 40  src: GUESS (medium)
    double rotationX;                       // 48  src: GUESS (medium)
    double rotationY;                       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7330_d8) == 0x58, "Struct_140cf7330_d8 layout");
}

namespace {
// Struct_140cf7330_a3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf7330_a3_2 {
    unsigned char _pad_0[0xE1];
    unsigned char presentFlagsHigh;  // E1  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf7330_a3_2) == 0xE2, "Struct_140cf7330_a3_2 layout");
}

namespace {
// Struct_140cf7330_d8_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf7330_d8_2 {
    unsigned char _pad_0[0x50];
    double rotationY;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7330_d8_2) == 0x58, "Struct_140cf7330_d8_2 layout");
}

namespace {
// Struct_140cf7330_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf7330_a3 {
    double positionX;                       // 00  src: GUESS (medium)
    double positionY;                       // 08  src: GUESS (medium)
    double rotation;                       // 10  src: GUESS (medium)
    double scaleX;                       // 18  src: GUESS (medium)
    double scaleY;                       // 20  src: GUESS (medium)
    double alpha;                       // 28  src: GUESS (medium)
    unsigned char isVisible;                // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
    double positionZ;                       // 38  src: GUESS (medium)
    double rotationX;                       // 40  src: GUESS (medium)
    double rotationY;                       // 48  src: GUESS (medium)
    double scaleZ;                       // 50  src: GUESS (medium)
    double perspectiveFov;                       // 58  src: GUESS (medium)
    float viewMatrix;                        // 60  src: GUESS (low)
    unsigned char _pad_64[0xC];
    float unk70;  // 70
    unsigned char _pad_74[0xC];
    float unk80;  // 80
    unsigned char _pad_84[0xC];
    float unk90;  // 90
    unsigned char _pad_94[0xC];
    float perspectiveMatrix;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0xC];
    float unkB0;  // B0
    unsigned char _pad_B4[0xC];
    float unkC0;  // C0
    unsigned char _pad_C4[0xC];
    float unkD0;  // D0
    unsigned char _pad_D4[0xC];
    unsigned short presentFlags;  // E0  src: GUESS (medium)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_140cf7330_a3) == 0xE8, "Struct_140cf7330_a3 layout");
}

namespace {
// Struct_140cf7330_v43: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf7330_v43 {
    unsigned char _pad_0[0x8];
    double scaleX;                       // 08  src: GUESS (medium)
    double scaleY;                       // 10  src: GUESS (medium)
    double rotation;                       // 18  src: GUESS (medium)
    float origScaleX;                        // 20  src: GUESS (low)
    float origShearX;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0x4];
    float origShearY;                        // 2C  src: GUESS (low)
    float origScaleY;                        // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    double positionZ;                       // 38  src: GUESS (medium)
    double scaleZ;                       // 40  src: GUESS (medium)
    double rotationX;                       // 48  src: GUESS (medium)
    double rotationY;                       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf7330_v43) == 0x58, "Struct_140cf7330_v43 layout");
}

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" void GFxASCharacter_EnsureGeomDataCreated(void* self);  // 140d32580
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void GMatrix3D_RotateX(char* self, float angleRad);  // 140d021a0
extern "C" void GMatrix3D_RotateY(void* rotMatrix, float angle);  // 140d02230
extern "C" void MultiplyMatrix4x4(void* product, const void* a2, const void* a3);  // 140d015b0
extern "C" bool IsMatrix4x4Valid(const void* a1);  // 140d012c0
extern "C" void GFxCharacter_CreateMatrix3D(char* self, void** pmat);  // 140d31e50
extern "C" float GFxCharacter_GetPerspectiveFOV(char* self, bool checkAncestors);  // 140d34010
extern "C" void GFxCharacter_SetPerspectiveFOV(void* character, float perspFov);  // 140d383a0
extern "C" double GMatrix2D_GetRotation(const void* matrix);  // 140d038e0
extern "C" double GMatrix2D_GetXScale(const void* matrix);  // 140d03910
extern "C" double GMatrix2D_GetYScale(const void* matrix);  // 140d03940
extern "C" double GASNumberUtil_NaN();  // 140d0b210
extern "C" void GFxASCharacter_MatrixScaleAndRotate2x2(float* matrix, float scaleX, float scaleY, float a4);  // 140d33270
extern "C" bool GMatrix2D_IsValid(const void* matrix);  // 140d03970

extern "C" const double DAT_141971be0;
extern "C" const double DAT_141976ea0;
extern "C" const double DAT_141976ea8;
extern "C" const double DAT_141987510;
extern "C" const double DAT_141a237f8;
extern "C" const double DAT_141a23800;
extern "C" const double DAT_141a23808;
extern "C" const double DAT_141a23810;
extern "C" const double DAT_141a23818;
extern "C" const double DAT_141b5be38;
extern "C" const float DAT_141b5bf14;

namespace {

struct alignas(16) Mat44 {
    float m[16];
};

struct alignas(16) Mat23 {
    float m[6];
    float pad[2];
};

__forceinline uint64_t dbl_bits(double d) {
    uint64_t u;
    *(double*)&u = d;
    return u;
}

__forceinline bool is_nan_bits(double d) {
    uint64_t u = dbl_bits(d);
    return (u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL && (u & 0xFFFFFFFFFFFFFULL) != 0;
}

__forceinline bool is_inf_bits(double d) {
    uint64_t u = dbl_bits(d);
    return u == 0xFFF0000000000000ULL || u == 0x7FF0000000000000ULL;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140cf7330(void** self, void* pdata, Struct_140cf7330_a3* info) {
    Struct_140cf7330_v5* character = (Struct_140cf7330_v5*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    if (!character)
        return false;

    int objectType = (*(int(__fastcall**)(char*))(*(char**)character + 0x160))((char*)character);
    uint16_t flags = info->presentFlags;
    bool isType4 = (objectType == 4);

    if ((flags & 0x20) != 0) {
        double unk28 = info->alpha;
        if (!is_nan_bits(unk28)) {
            Struct_140cf7330_vtbl* vtbl = (Struct_140cf7330_vtbl*)*(void**)character;
            __m128 c1 = *(__m128*)character->ColorTransform;
            __m128 c2 = _mm_shuffle_ps(*(__m128*)character->colorTransform, *(__m128*)character->colorTransform, 0xD2);
            *(__m128*)character->ColorTransform = c1;
            float a_val = unk28 / kDouble_100;
            c2 = _mm_move_ss(c2, _mm_set_ss(a_val));
            c2 = _mm_shuffle_ps(c2, c2, 0xC9);
            *(__m128*)character->colorTransform = c2;
            (*(void(__fastcall**)(char*))vtbl->unk08)((char*)character);
            (*(void(__fastcall**)(char*, void*))(*(char**)character + 0x40))((char*)character, nullptr);
            flags = info->presentFlags;
        }
    }

    if ((flags & 0x40) != 0) {
        (*(void(__fastcall**)(char*, uint8_t))(*(char**)character + 0x198))((char*)character, info->isVisible);
        flags = info->presentFlags;
    }

    bool dirty3D = false;
    if ((flags & 0x80) != 0) {
        double unk38 = info->positionZ;
        if (is_nan_bits(unk38))
            unk38 = 0.0;
        if (is_inf_bits(unk38))
            unk38 = 0.0;
        GFxASCharacter_EnsureGeomDataCreated(character);
        Struct_140cf7330_d8* d8 = (Struct_140cf7330_d8*)character->geometryData;
        if (unk38 != d8->positionZ) {
            d8->positionZ = unk38;
            dirty3D = true;
        }
    }

    if ((info->presentFlags & 0x400) != 0) {
        double unk50 = info->scaleZ;
        if (is_nan_bits(unk50) || is_inf_bits(unk50))
            unk50 = kDouble_100;
        GFxASCharacter_EnsureGeomDataCreated(character);
        Struct_140cf7330_d8* d8 = (Struct_140cf7330_d8*)character->geometryData;
        if (d8->scaleZ != unk50) {
            d8->scaleZ = unk50;
            dirty3D = true;
        }
    }

    if ((((Struct_140cf7330_a3_2*)info)->presentFlagsHigh & 1) != 0) {
        double unk40 = info->rotationX;
        GFxASCharacter_EnsureGeomDataCreated(character);
        Struct_140cf7330_d8* d8 = (Struct_140cf7330_d8*)character->geometryData;
        if (unk40 != d8->rotationX) {
            double sum = fmod(unk40, kDouble_360);
            if (sum > kDouble_180) {
                sum += kDouble_Neg360;
                dirty3D = true;
                d8->rotationX = sum;
            } else {
                if (kDouble_Neg180 > sum)
                    sum += kDouble_360;
                d8->rotationX = sum;
                dirty3D = true;
            }
        }
    }

    if ((info->presentFlags & 0x200) != 0) {
        double unk48 = info->rotationY;
        GFxASCharacter_EnsureGeomDataCreated(character);
        Struct_140cf7330_d8* d8 = (Struct_140cf7330_d8*)character->geometryData;
        if (unk48 != d8->rotationY) {
            double sum = fmod(unk48, kDouble_360);
            if (sum > kDouble_180) {
                sum += kDouble_Neg360;
                d8->rotationY = sum;
            } else {
                if (kDouble_Neg180 > sum)
                    sum += kDouble_360;
                d8->rotationY = sum;
            }
            goto LABEL_41;
        }
    }

    if (dirty3D) {
    LABEL_41:
        Mat44 m79;
        Mat44 m81;
        Mat44 m75;
        Mat44 m80;
        NiMatrix4_SetIdentity((char*)&m79);
        NiMatrix4_SetIdentity((char*)&m81);
        NiMatrix4_SetIdentity((char*)&m75);
        NiMatrix4_SetIdentity((char*)&m80);

        Struct_140cf7330_v43* unkD8 = (Struct_140cf7330_v43*)character->geometryData;
        float axisX = m75.m[8];
        float axisY = m75.m[9];
        float axisZ = m75.m[10];
        m81.m[14] = unkD8->positionZ;
        float scaledDepth = (float)unkD8->scaleZ / kFloat_100;
        float axisScale = scaledDepth / sqrtf((axisX * axisX + axisY * axisY) + axisZ * axisZ);
        m75.m[8] = axisX * axisScale;
        m75.m[9] = axisY * axisScale;
        m75.m[10] = axisZ * axisScale;

        float rotX = unkD8->rotationX * kDouble_Pi / kDouble_180;
        GMatrix3D_RotateX((char*)&m79, rotX);

        Struct_140cf7330_d8_2* d8_2 = (Struct_140cf7330_d8_2*)character->geometryData;
        float rotY = d8_2->rotationY * kDouble_Pi / kDouble_180;
        GMatrix3D_RotateY(&m80, rotY);

        Mat44 m67 = m75;
        Mat44 m71 = m75;
        MultiplyMatrix4x4(&m67, &m71, &m79);
        m71 = m67;
        MultiplyMatrix4x4(&m67, &m71, &m80);
        m71 = m67;
        MultiplyMatrix4x4(&m67, &m71, &m81);

        if (IsMatrix4x4Valid(&m67)) {
            GFxCharacter_CreateMatrix3D((char*)character, nullptr);
            __m128* dst = (__m128*)character->matrix;
            dst[0] = ((__m128*)&m67)[0];
            dst[1] = ((__m128*)&m67)[1];
            dst[2] = ((__m128*)&m67)[2];
            dst[3] = ((__m128*)&m67)[3];
        }
    }

    if ((info->presentFlags & 0x800) != 0) {
        double unk58 = info->perspectiveFov;
        if (unk58 != (double)GFxCharacter_GetPerspectiveFOV((char*)character, false)) {
            double m = fmod(unk58, kDouble_180);
            GFxCharacter_SetPerspectiveFOV(character, m);
        }
    }

    uint16_t unkE0 = info->presentFlags;
    if ((unkE0 & 0x1000) != 0) {
        GFxCharacter_CreateMatrix3D((char*)character, &character->viewMatrix);
        __m128* viewMatrix = (__m128*)character->viewMatrix;
        viewMatrix[0] = _mm_loadu_ps(&info->perspectiveMatrix);
        viewMatrix[1] = _mm_loadu_ps(&info->unkB0);
        viewMatrix[2] = _mm_loadu_ps(&info->unkC0);
        viewMatrix[3] = _mm_loadu_ps(&info->unkD0);
        unkE0 = info->presentFlags;
    }

    if ((unkE0 & 0x2000) != 0) {
        GFxCharacter_CreateMatrix3D((char*)character, &character->perspectiveMatrix);
        __m128* perspectiveMatrix = (__m128*)character->perspectiveMatrix;
        perspectiveMatrix[0] = _mm_loadu_ps(&info->viewMatrix);
        perspectiveMatrix[1] = _mm_loadu_ps(&info->unk70);
        perspectiveMatrix[2] = _mm_loadu_ps(&info->unk80);
        perspectiveMatrix[3] = _mm_loadu_ps(&info->unk90);
        unkE0 = info->presentFlags;
    }

    if ((unkE0 & 0x1F) != 0) {
        if (isType4 && (unkE0 & 0x1C) != 0)
            (*(void(__fastcall**)(char*))(*(char**)character + 0x2C0))((char*)character);

        (*(void(__fastcall**)(char*, void*))(*(char**)character + 0x40))((char*)character, nullptr);

        Mat23 m65;
        m65.m[0] = character->matrixScaleX;
        m65.m[1] = character->matrixShearX;
        m65.m[2] = character->matrixTranslateX;
        m65.m[3] = character->matrixShearY;
        m65.m[4] = character->matrixScaleY;
        m65.m[5] = character->matrixTranslateY;

        float v61_f[2];
        double newX = 0.0;
        double unk00, unk08;
        uint16_t variableFlags;

        if (isType4 && (*(uint8_t*)&info->presentFlags & 3) != 0) {
            (*(void(__fastcall**)(char*, float*, char*))(*(char**)character + 0x2C8))((char*)character, v61_f, (char*)info);
            variableFlags = info->presentFlags;
            unk00 = v61_f[0];
            unk08 = v61_f[1];
        } else {
            if ((*(uint8_t*)&info->presentFlags & 1) != 0)
                unk00 = info->positionX;
            else
                unk00 = newX;
            variableFlags = info->presentFlags;
            if ((variableFlags & 2) != 0)
                unk08 = info->positionY;
            else
                unk08 = newX;
        }

        if ((variableFlags & 0xC) != 0 || (variableFlags & 0x10) != 0) {
            Struct_140cf7330_v43* unkD8 = (Struct_140cf7330_v43*)character->geometryData;
            Mat23 m67_2d;
            m67_2d.m[0] = unkD8->origScaleX;
            m67_2d.m[1] = unkD8->origShearX;
            m67_2d.m[2] = m65.m[2];
            m67_2d.m[3] = unkD8->origShearY;
            m67_2d.m[4] = unkD8->origScaleY;
            m67_2d.m[5] = m65.m[5];

            double curRot = GMatrix2D_GetRotation(&m67_2d);
            double curSX = GMatrix2D_GetXScale(&m67_2d);
            double curSY = GMatrix2D_GetYScale(&m67_2d);

            Struct_140cf7330_v43* geometryData = (Struct_140cf7330_v43*)character->geometryData;
            double v50_rad = geometryData->rotation * kDouble_Pi / kDouble_180;
            double currentScaleX = geometryData->scaleX / kDouble_100;
            double currentScaleY = geometryData->scaleY / kDouble_100;

            double newRotation = ((*(uint8_t*)&info->presentFlags & 4) != 0) ? info->rotation : GASNumberUtil_NaN();
            if (!is_nan_bits(newRotation)) {
                double wrappedRotation = fmod(newRotation, kDouble_360);
                double unk18 = wrappedRotation;
                if (wrappedRotation > kDouble_180) {
                    unk18 = wrappedRotation + kDouble_Neg360;
                } else if (kDouble_Neg180 > unk18) {
                    unk18 = unk18 + kDouble_360;
                }
                ((Struct_140cf7330_unkD8*)character->geometryData)->rotation = unk18;
                v50_rad = unk18 * kDouble_Pi / kDouble_180;
            }

            double newScaleX = ((*(uint8_t*)&info->presentFlags & 8) != 0) ? (info->scaleX / kDouble_100) : GASNumberUtil_NaN();
            if (!is_nan_bits(newScaleX) && !is_inf_bits(newScaleX) && newScaleX != currentScaleX) {
                Struct_140cf7330_d8* d8 = (Struct_140cf7330_d8*)character->geometryData;
                d8->scaleX = *(uint64_t*)&info->scaleX;
                if (curSX == 0.0) {
                    if (newScaleX > DAT_141a23808)
                        newScaleX = 0.0;
                    curSX = kDouble_1;
                }
                currentScaleX = newScaleX;
            }

            double newScaleY = ((*(uint8_t*)&info->presentFlags & 0x10) != 0) ? (info->scaleY / kDouble_100) : GASNumberUtil_NaN();
            if (!is_nan_bits(newScaleY) && !is_inf_bits(newScaleY) && newScaleY != currentScaleY) {
                Struct_140cf7330_d8* d8 = (Struct_140cf7330_d8*)character->geometryData;
                d8->scaleY = *(uint64_t*)&info->scaleY;
                if (curSY == 0.0) {
                    if (newScaleY > DAT_141a23808)
                        newScaleY = 0.0;
                    curSY = kDouble_1;
                }
                currentScaleY = newScaleY;
            }

            float scaleX = currentScaleX / curSX;
            float scaleY = currentScaleY / curSY;
            float rotationDelta = v50_rad - curRot;
            GFxASCharacter_MatrixScaleAndRotate2x2(m67_2d.m, scaleX, scaleY, rotationDelta);

            m65.m[0] = m67_2d.m[0];
            m65.m[1] = m67_2d.m[1];
            m65.m[2] = m67_2d.m[2];
            m65.m[3] = m67_2d.m[3];
            m65.m[4] = m67_2d.m[4];
            m65.m[5] = m67_2d.m[5];
        }

        double positionValue = ((*(uint8_t*)&info->presentFlags & 1) != 0) ? unk00 : GASNumberUtil_NaN();
        if (!is_nan_bits(positionValue)) {
            if (is_inf_bits(positionValue))
                positionValue = 0.0;
            int32_t x_twips = floor(positionValue * kDouble_20);
            *(int32_t*)character->geometryData = x_twips;
            m65.m[2] = *(int32_t*)character->geometryData;
        }

        double newY = ((*(uint8_t*)&info->presentFlags & 2) != 0) ? unk08 : GASNumberUtil_NaN();
        if (!is_nan_bits(newY)) {
            if (is_inf_bits(newY))
                newY = 0.0;
            int32_t y_twips = floor(newY * kDouble_20);
            ((Struct_140cf7330_unkD8*)character->geometryData)->positionY = y_twips;
            m65.m[5] = ((Struct_140cf7330_unkD8*)character->geometryData)->positionY;
        }

        if (GMatrix2D_IsValid(&m65)) {
            character->matrixScaleX = m65.m[0];
            character->matrixShearX = m65.m[1];
            character->matrixTranslateX = m65.m[2];
            character->matrixShearY = m65.m[3];
            character->matrixScaleY = m65.m[4];
            character->matrixTranslateY = m65.m[5];
        }

        if (isType4) {
            if ((*(uint8_t*)&info->presentFlags & 1) != 0) {
                double product = unk00 * kDouble_20;
                double roundedX = (product <= 0.0) ? (product - kDouble_0p5) : (product + kDouble_0p5);
                *(int32_t*)character->geometryData = roundedX;
            }
            if ((*(uint8_t*)&info->presentFlags & 2) != 0) {
                double product = unk08 * kDouble_20;
                double roundedY = (product <= 0.0) ? (product - kDouble_0p5) : (product + kDouble_0p5);
                ((Struct_140cf7330_unkD8*)character->geometryData)->positionY = roundedY;
            }
        }
    }

    return true;
}
