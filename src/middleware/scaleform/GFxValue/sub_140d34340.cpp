// name: GFxCharacter::GetProjectedBounds_140d34340  // src: GUESS (confidence: medium) (puts four points through the 3D, view and projection matrices into viewport coordinates)
// sub_140d34340: transforms a 4x4 matrix by view/projection matrices and maps 4 2D points to viewport coordinates
#include "types/GMatrix3D.h"
#include "types/GFxCharacter.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_GetViewMatrix_GetViewMatrix: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetViewMatrix_GetViewMatrix {
    unsigned char _pad_0[0x108];
    void* unk108;  // 108
};
}

namespace {
// Struct_GetProjMatrix_GetProjMatrix: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetProjMatrix_GetProjMatrix {
    unsigned char _pad_0[0x100];
    void* unk100;  // 100
};
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" GMatrix3D* GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" GMatrix3D* GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void MultiplyMatrix4x4(void* product, const void* a2, const void* a3);  // 140d015b0

namespace {

struct alignas(16) Mat4 {
    __m128 r[4];
    __forceinline Mat4() {
        NiMatrix4_SetIdentity((char*)this);
    }
    __forceinline Mat4(const Mat4& o) {
        r[0] = o.r[0];
        r[1] = o.r[1];
        r[2] = o.r[2];
        r[3] = o.r[3];
    }
};

struct ViewportDesc {
    uint64_t f00;
    uint64_t f08;
    int32_t f10;
    int32_t f14;
    uint64_t f18;
    uint64_t f20;
    float f28;
    float f2c;
    int32_t f30;
};

struct RectF {
    float x0;
    float y0;
    float x1;
    float y1;
};

__forceinline const void* GetViewMatrix(void* obj) {
    const void* m = *(const void**)&((GFxCharacter*)obj)->pViewMatrix3D;
    if (m) return m;
    char* p = *(char**)&((GFxCharacter*)obj)->pParent;
    if (p) return GFxCharacter_GetView3D(p, 1);
    void* (*getState)(void*) = *(void* (**)(void*))(*(char**)obj + 0xa8);
    if (getState(obj)) {
        char* s = (char*)getState(obj);
        return ((Struct_GetViewMatrix_GetViewMatrix*)s)->unk108;
    }
    return nullptr;
}

__forceinline const void* GetProjMatrix(void* obj) {
    const void* m = *(const void**)&((GFxCharacter*)obj)->pPerspectiveMatrix3D;
    if (m) return m;
    char* p = *(char**)&((GFxCharacter*)obj)->pParent;
    if (p) return GFxCharacter_GetPerspective3D(p, 1);
    void* (*getState)(void*) = *(void* (**)(void*))(*(char**)obj + 0xa8);
    if (getState(obj)) {
        char* s = (char*)getState(obj);
        return ((Struct_GetProjMatrix_GetProjMatrix*)s)->unk100;
    }
    return nullptr;
}

}  // namespace

extern "C" void sub_140d34340(void* character /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, const __m128* inMatrix /* src: GUESS (medium) */) {
    Mat4 mat;
    if (inMatrix) {
        mat.r[0] = _mm_loadu_ps((const float*)&inMatrix[0]);
        mat.r[1] = _mm_loadu_ps((const float*)&inMatrix[1]);
        mat.r[2] = _mm_loadu_ps((const float*)&inMatrix[2]);
        mat.r[3] = _mm_loadu_ps((const float*)&inMatrix[3]);
    } else {
        GFxCharacter_GetWorldMatrix3D(character, &mat);
    }

    const void* vmat = GetViewMatrix(character);
    {
        Mat4 tmp(mat);
        MultiplyMatrix4x4(&mat, &tmp, vmat);
    }

    const void* pmat = GetProjMatrix(character);
    {
        Mat4 tmp(mat);
        MultiplyMatrix4x4(&mat, &tmp, pmat);
    }

    ViewportDesc vp;
    vp.f00 = 0;
    vp.f08 = 0;
    vp.f14 = 1;
    vp.f10 = 1;
    vp.f20 = 0;
    vp.f18 = 0;
    vp.f2c = 1.0f;
    vp.f30 = 0;
    vp.f28 = 1.0f;

    void* state1 = (*(void* (**)(void*))(*(char**)character + 0xa8))(character);
    (*(void (**)(void*, ViewportDesc*))(*(char**)state1 + 0xd0))(state1, &vp);

    RectF rect;
    void* state2 = (*(void* (**)(void*))(*(char**)character + 0xa8))(character);
    (*(void (**)(void*, RectF*))(*(char**)state2 + 0xf8))(state2, &rect);

    (*(void (**)(void*, float*, Mat4*, bool))(*(char**)character + 0x70))(character, outPoint, &mat, true);

    float rx0 = rect.x0;
    float ry0 = rect.y0;
    float dx = rect.x1 - rx0;
    float dy = rect.y1 - ry0;

    outPoint[0] = (outPoint[0] + 1.0f) * dx * 0.5f + rx0;
    outPoint[2] = (outPoint[2] + 1.0f) * dx * 0.5f + rx0;
    outPoint[1] = (1.0f - outPoint[1]) * dy * 0.5f + ry0;
    outPoint[4] = (outPoint[4] + 1.0f) * dx * 0.5f + rx0;
    outPoint[3] = (1.0f - outPoint[3]) * dy * 0.5f + ry0;
    outPoint[5] = (1.0f - outPoint[5]) * dy * 0.5f + ry0;
    outPoint[6] = (outPoint[6] + 1.0f) * dx * 0.5f + rx0;
    outPoint[7] = (1.0f - outPoint[7]) * dy * 0.5f + ry0;
}
