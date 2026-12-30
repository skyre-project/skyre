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
    unsigned char userMatrix[0xA0];         // 4B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char viewMatrix[0x40];         // 558  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char projectionMatrix[0x40];         // 598  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char finalMatrix[0x8];          // 5D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411884f0_a1_2) == 0x5E0, "Struct_1411884f0_a1_2 layout");
}

namespace {
// Struct_1411884f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411884f0_a1 {
    unsigned char _pad_0[0x1C0];
    float combined;                       // 1C0  src: GUESS (low)
    float shearX;                       // 1C4  src: GUESS (low)
    unsigned int matrixXz;                // 1C8  src: GUESS (low)
    float translateX;                       // 1CC  src: GUESS (medium)
    float shearY;                       // 1D0  src: GUESS (low)
    float scaleY;                       // 1D4  src: GUESS (low)
    unsigned int matrixYz;                // 1D8  src: GUESS (low)
    float translateY;                       // 1DC  src: GUESS (medium)
    unsigned long long matrixRowZ;          // 1E0  src: GUESS (low)
    unsigned long long matrixZz;          // 1E8  src: GUESS (low)
    unsigned long long matrixRowW;          // 1F0  src: GUESS (low)
    unsigned int matrixWz;                // 1F8  src: GUESS (low)
    unsigned int matrixWw;                // 1FC  src: GUESS (low)
    unsigned char _pad_200[0x2D0];
    unsigned char viewportMatrix[0x10];         // 4D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float viewportScaleY;                       // 4E0  src: GUESS (low)
    float viewportTranslateY;                       // 4E4  src: GUESS (low)
    unsigned char _pad_4E8[0x6C];
    unsigned char isMatrixDirty;  // 554  src: GUESS (medium)
    unsigned char _pad_555[0xC3];
    long long worldMatrix;  // 618  src: GUESS (low)
    unsigned char _pad_620[0x128];
    char* renderTargetStack;                       // 748  src: GUESS (low)
    long long renderTargetCount;                   // 750  src: GUESS (low)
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
    if (renderState->worldMatrix) {
        M* m5d8 = (M*)((Struct_1411884f0_a1_2*)renderState)->finalMatrix;
        M* m598 = (M*)((Struct_1411884f0_a1_2*)renderState)->projectionMatrix;
        M* m558 = (M*)((Struct_1411884f0_a1_2*)renderState)->viewMatrix;
        if (renderState->isMatrixDirty) {
            renderState->isMatrixDirty = 0;
            M t;
            sub_140d008a0(&t, ((Struct_1411884f0_a1_2*)renderState)->userMatrix);
            *m5d8 = t;
            MultiplyMatrix4x4(m5d8, *m5d8, m558);
            MultiplyMatrix4x4(m5d8, *m5d8, m598);
            if (renderState->renderTargetCount)
                GRenderer_Adjust3DMatrixForRT(renderState, m5d8, m598, renderState->renderTargetStack + 8, &renderState->viewportMatrix);
        }
        M combined;
        sub_140d008a0(&combined, matrix);
        MultiplyMatrix4x4(&combined, combined, (M*)renderState->worldMatrix);
        MultiplyMatrix4x4(&combined, combined, m5d8);
        long long result = Matrix4x4_TransposeInPlace(&combined);
        *(M*)&renderState->combined = combined;
        return result;
    } else {
        V v;
        *(__m128*)v.f = *(__m128*)renderState->viewportMatrix;
        v.f[4] = renderState->viewportScaleY;
        v.f[5] = renderState->viewportTranslateY;
        GMatrix2D_Prepend(v.f, matrix);
        renderState->combined = v.f[0];
        renderState->shearX = v.f[1];
        renderState->translateX = v.f[2];
        renderState->shearY = v.f[3];
        renderState->scaleY = v.f[4];
        renderState->translateY = v.f[5];
        renderState->matrixXz = 0;
        renderState->matrixYz = 0;
        renderState->matrixRowZ = 0;
        renderState->matrixZz = 0x3f800000;
        renderState->matrixRowW = 0;
        renderState->matrixWz = 0;
        renderState->matrixWw = 0x3f800000;
        return 0;
    }
}
