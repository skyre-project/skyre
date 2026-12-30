// name: GRendererD3D1xImpl::ApplyMatrix  // src: GUESS (confidence: medium) (joins the object's matrix with the viewport or with world, view and projection and writes it into the vertex constants)
// sub_1411884f0: refresh the cached world transform at a1+0x1c0 for the object a1 (child-of-a1+0x618 chain):
// with a parent (a1+0x618): recompute the cached local->parent matrices lazily (flag a1+0x554), then
// result = normalize(build(a2) * parent * cached); without a parent: transform vector part from a1+0x4d0 by a2 and
// store an identity-style 3x3 + translation block.
#include <intrin.h>

namespace {
// Struct_1411884f0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411884f0_a1_2 {
    unsigned char _pad_0[0x4B8];
    unsigned char unk4B8[0xA0];         // 4B8  src: SHAPE (embedded object: address only)
    unsigned char unk558[0x40];         // 558  src: SHAPE (embedded object: address only)
    unsigned char unk598[0x40];         // 598  src: SHAPE (embedded object: address only)
    unsigned char unk5D8[0x8];          // 5D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411884f0_a1_2) == 0x5E0, "Struct_1411884f0_a1_2 layout");
}

namespace {
// Struct_1411884f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411884f0_a1 {
    unsigned char _pad_0[0x1C0];
    float combined;                       // 1C0  src: GUESS (low)
    float unk1C4;                       // 1C4
    unsigned int unk1C8;                // 1C8
    float unk1CC;                       // 1CC
    float unk1D0;                       // 1D0
    float unk1D4;                       // 1D4
    unsigned int unk1D8;                // 1D8
    float unk1DC;                       // 1DC
    unsigned long long unk1E0;          // 1E0
    unsigned long long unk1E8;          // 1E8
    unsigned long long unk1F0;          // 1F0
    unsigned int unk1F8;                // 1F8
    unsigned int unk1FC;                // 1FC
    unsigned char _pad_200[0x2D0];
    unsigned char unk4D0[0x10];         // 4D0  src: SHAPE (embedded object: address only)
    float unk4E0;                       // 4E0
    float unk4E4;                       // 4E4
    unsigned char _pad_4E8[0x6C];
    unsigned char unk554;  // 554
    unsigned char _pad_555[0xC3];
    long long unk618;  // 618
    unsigned char _pad_620[0x128];
    char* unk748;                       // 748
    long long unk750;                   // 750
};
static_assert(sizeof(Struct_1411884f0_a1) == 0x758, "Struct_1411884f0_a1 layout");
}

namespace {
struct __declspec(align(16)) M {
    float f[16];
};
struct V {
    float f[6];
};
}

extern "C" void sub_140d008a0(M* out, const void* in);
extern "C" void MultiplyMatrix4x4(M* dst, M a, const M* b);  // 140d015b0
extern "C" void GRenderer_Adjust3DMatrixForRT(void* renderHost, M* a, M* b, void* c, void* d);  // 140d6e080
extern "C" long long Matrix4x4_TransposeInPlace(M* m);  // 140d02390
extern "C" void GMatrix2D_Prepend(float* v, const float* a2);  // 140d039e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411884f0(Struct_1411884f0_a1* renderState /* src: GUESS (medium) */, const float* matrix /* src: GUESS (low) */) {
    if (renderState->unk618) {
        M* m5d8 = (M*)((Struct_1411884f0_a1_2*)renderState)->unk5D8;
        M* m598 = (M*)((Struct_1411884f0_a1_2*)renderState)->unk598;
        M* m558 = (M*)((Struct_1411884f0_a1_2*)renderState)->unk558;
        if (renderState->unk554) {
            renderState->unk554 = 0;
            M t;
            sub_140d008a0(&t, ((Struct_1411884f0_a1_2*)renderState)->unk4B8);
            *m5d8 = t;
            MultiplyMatrix4x4(m5d8, *m5d8, m558);
            MultiplyMatrix4x4(m5d8, *m5d8, m598);
            if (renderState->unk750)
                GRenderer_Adjust3DMatrixForRT(renderState, m5d8, m598, renderState->unk748 + 8, &renderState->unk4D0);
        }
        M combined;
        sub_140d008a0(&combined, matrix);
        MultiplyMatrix4x4(&combined, combined, (M*)renderState->unk618);
        MultiplyMatrix4x4(&combined, combined, m5d8);
        long long result = Matrix4x4_TransposeInPlace(&combined);
        *(M*)&renderState->combined = combined;
        return result;
    } else {
        V v;
        *(__m128*)v.f = *(__m128*)renderState->unk4D0;
        v.f[4] = renderState->unk4E0;
        v.f[5] = renderState->unk4E4;
        GMatrix2D_Prepend(v.f, matrix);
        renderState->combined = v.f[0];
        renderState->unk1C4 = v.f[1];
        renderState->unk1CC = v.f[2];
        renderState->unk1D0 = v.f[3];
        renderState->unk1D4 = v.f[4];
        renderState->unk1DC = v.f[5];
        renderState->unk1C8 = 0;
        renderState->unk1D8 = 0;
        renderState->unk1E0 = 0;
        renderState->unk1E8 = 0x3f800000;
        renderState->unk1F0 = 0;
        renderState->unk1F8 = 0;
        renderState->unk1FC = 0x3f800000;
        return 0;
    }
}
