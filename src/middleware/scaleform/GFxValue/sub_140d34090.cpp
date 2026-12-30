// name: GFxCharacter::GetProjectedBounds_140d34090  // src: GUESS (confidence: medium) (puts a rectangle through the 3D, view and projection matrices into viewport coordinates)
// sub_140d34090: project display object bounds through 3D view/projection matrices into viewport coordinates
#include "types/GMatrix3D.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d34090_root2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d34090_root2 {
    unsigned char _pad_0[0x100];
    void* projectionMatrix;                       // 100  src: GUESS (medium)
    void* viewMatrix;                       // 108  src: GUESS (medium)
};
}

namespace {
// Struct_140d34090_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d34090_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x30];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x8];           // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d34090_unk00) == 0xB0, "Struct_140d34090_unk00 layout");
}

namespace {
// Struct_140d34090_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d34090_self {
    Struct_140d34090_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x40];
    void* projMat;                        // 78  src: GUESS (low)
    void* viewMat;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140d34090_self) == 0x88, "Struct_140d34090_self layout");
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void MultiplyMatrix4x4(void* dst, const void* m1, const void* m2);  // 140d015b0
extern "C" GMatrix3D* GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" GMatrix3D* GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810

namespace {

struct alignas(16) Mat4x4 {
    __m128 r[4];
};

struct ViewportDesc {
    uint64_t f0;
    uint64_t f8;
    uint32_t w;
    uint32_t h;
    uint64_t f18;
    uint64_t f20;
    float sx;
    float sy;
    uint32_t f30;
};

struct RectF {
    float x0;
    float y0;
    float x1;
    float y1;
};

}  // namespace

extern "C" float* sub_140d34090(void* character /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, const float* inMatrix /* src: GUESS (medium) */) {
    Mat4x4 mat;
    NiMatrix4_SetIdentity(reinterpret_cast<char*>(&mat));

    if (inMatrix) {
        mat.r[0] = _mm_loadu_ps(inMatrix);
        mat.r[1] = _mm_loadu_ps(inMatrix + 4);
        mat.r[2] = _mm_loadu_ps(inMatrix + 8);
        mat.r[3] = _mm_loadu_ps(inMatrix + 12);
    } else {
        GFxCharacter_GetWorldMatrix3D(character, &mat);
    }

    Struct_140d34090_self* self = (Struct_140d34090_self*)character;

    const void* viewMat = self->viewMat;
    if (!viewMat) {
        char* parent = (char*)self->parent;
        if (parent) {
            viewMat = GFxCharacter_GetView3D(parent, 1);
        } else {
            using GetRootFn = char* (*)(void*);
            char* root = (*reinterpret_cast<GetRootFn*>((char*)(self->unk00)->unkA8))(self);
            if (root) {
                char* root2 = (*reinterpret_cast<GetRootFn*>((char*)(self->unk00)->unkA8))(self);
                viewMat = ((Struct_140d34090_root2*)root2)->viewMatrix;
            } else {
                viewMat = nullptr;
            }
        }
    }

    Mat4x4 tmp = mat;
    MultiplyMatrix4x4(&mat, &tmp, viewMat);

    const void* projMat = self->projMat;
    if (!projMat) {
        char* parent = (char*)self->parent;
        if (parent) {
            projMat = GFxCharacter_GetPerspective3D(parent, 1);
        } else {
            using GetRootFn = char* (*)(void*);
            char* root = (*reinterpret_cast<GetRootFn*>((char*)(self->unk00)->unkA8))(self);
            if (root) {
                char* root2 = (*reinterpret_cast<GetRootFn*>((char*)(self->unk00)->unkA8))(self);
                projMat = ((Struct_140d34090_root2*)root2)->projectionMatrix;
            } else {
                projMat = nullptr;
            }
        }
    }

    tmp = mat;
    MultiplyMatrix4x4(&mat, &tmp, projMat);

    ViewportDesc vp;
    vp.f0 = 0;
    vp.f8 = 0;
    vp.h = 1;
    vp.w = 1;
    vp.f20 = 0;
    vp.f18 = 0;
    vp.sy = 1.0f;
    vp.f30 = 0;
    vp.sx = 1.0f;

    using GetRootFn = void* (*)(void*);
    void* rootA = (*reinterpret_cast<GetRootFn*>((char*)(self->unk00)->unkA8))(self);
    using VCallD0 = void (*)(void*, ViewportDesc*);
    (*reinterpret_cast<VCallD0*>(*reinterpret_cast<char**>(rootA) + 0xD0))(rootA, &vp);

    void* rootB = (*reinterpret_cast<GetRootFn*>((char*)(self->unk00)->unkA8))(self);
    RectF vrect;
    using VCallF8 = void (*)(void*, RectF*);
    (*reinterpret_cast<VCallF8*>(*reinterpret_cast<char**>(rootB) + 0xF8))(rootB, &vrect);

    using VCall78 = void (*)(void*, float*, Mat4x4*, bool);
    (*reinterpret_cast<VCall78*>((char*)(self->unk00)->unk78))(self, outPoint, &mat, true);

    float vx0 = vrect.x0;
    float vy0 = vrect.y0;
    float vw = vrect.x1 - vx0;
    float vh = vrect.y1 - vy0;
    float ny1 = ((1.0f - outPoint[1]) * vh) * 0.5f + vy0;
    outPoint[0] = ((outPoint[0] + 1.0f) * vw) * 0.5f + vx0;
    float x1 = outPoint[2];
    float invY3 = 1.0f - outPoint[3];
    outPoint[3] = ny1;
    outPoint[2] = ((x1 + 1.0f) * vw) * 0.5f + vx0;
    outPoint[1] = (invY3 * vh) * 0.5f + vy0;

    return outPoint;
}
