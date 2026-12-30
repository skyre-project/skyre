// name: GFxValue_UpdateTransform  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.657, 1 matched callees agree; declared void GFxValue_UpdateTransform(GFxASCharacter *))
// Reconstruct sub_140cf5210: composes scale, rotation, and translation 4x4 matrices and updates object transform.
#include "types/GFxASCharacter.h"
#include <math.h>
#include <stdint.h>

namespace {
// Struct_140cf5210_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5210_p2 {
    unsigned char _pad_0[0x50];
    double yRotation;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5210_p2) == 0x58, "Struct_140cf5210_p2 layout");
}

namespace {
// Struct_140cf5210_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf5210_p {
    unsigned char _pad_0[0x38];
    double z;                       // 38  src: GUESS (medium)
    double zScale;                       // 40  src: GUESS (medium)
    double xRotation;                       // 48  src: GUESS (medium)
    double yRotation;                       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5210_p) == 0x58, "Struct_140cf5210_p layout");
}

extern "C" bool IsMatrix4x4Valid(void* a1);  // 140d012c0
extern "C" void* MultiplyMatrix4x4(void* product, const void* a2, const void* a3);  // 140d015b0
extern "C" void GMatrix3D_RotateX(char* self, float angleRad);  // 140d021a0
extern "C" void GMatrix3D_RotateY(void* rotMatrix, float angle);  // 140d02230
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void GFxCharacter_CreateMatrix3D(char* self, void** pmat);  // 140d31e50

namespace {
struct Mat4 {
    float m[4][4];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf5210(GFxASCharacter* character /* src: GUESS (medium) */) {
    Mat4 m_rot1;
    Mat4 m_trans;
    Mat4 m_scale;
    Mat4 m_rot2;

    NiMatrix4_SetIdentity((char*)&m_rot1);
    NiMatrix4_SetIdentity((char*)&m_trans);
    NiMatrix4_SetIdentity((char*)&m_scale);
    NiMatrix4_SetIdentity((char*)&m_rot2);

    Struct_140cf5210_p* p = (Struct_140cf5210_p*)character->pGeomData;
    float sx = m_scale.m[2][0];
    float sy = m_scale.m[2][1];
    float sz = m_scale.m[2][2];

    m_trans.m[3][2] = p->z;

    float target_len = (float)p->zScale / 100.0f;
    float factor = target_len / sqrtf(sx * sx + sy * sy + sz * sz);

    m_scale.m[2][0] = sx * factor;
    m_scale.m[2][1] = sy * factor;
    m_scale.m[2][2] = sz * factor;

    float angle1 = p->xRotation * 3.141592653589793 / 180.0;
    GMatrix3D_RotateX((char*)&m_rot1, angle1);

    Struct_140cf5210_p2* geomData = (Struct_140cf5210_p2*)character->pGeomData;
    float angle2 = geomData->yRotation * 3.141592653589793 / 180.0;
    GMatrix3D_RotateY(&m_rot2, angle2);

    Mat4 res = m_scale;
    Mat4 tmp = m_scale;
    MultiplyMatrix4x4(&res, &tmp, &m_rot1);

    tmp = res;
    MultiplyMatrix4x4(&res, &tmp, &m_rot2);

    tmp = res;
    MultiplyMatrix4x4(&res, &tmp, &m_trans);

    if (IsMatrix4x4Valid(&res)) {
        GFxCharacter_CreateMatrix3D((char*)character, 0);
        character->pMatrix3D_1 ? *(Mat4*)character->pMatrix3D_1 = res : res;
    }
}
