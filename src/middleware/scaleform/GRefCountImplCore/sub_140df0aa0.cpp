// name: GFxDisplayContext::PreDisplay  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636, 5 matched callees agree; declared void GFxDisplayContext::PreDisplay(GFxDisplayContextTransforms &,GFxCharacter const *,GMatrix2D *,GMatrix3D *,GRenderer::Cxform *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df0aa0 -- Scaleform display-tree traversal: push a display node onto the render matrix/cxform state
// (a1 = traversal state: [0]=current 2x4 matrix, [8]=cxform ptr, [0x10]=current 4x4, [0x28]=have-view flag,
// [0x68] -> render context whose +0x18 is the renderer interface). a2 = a record carrying the source
// transforms/handles, a3 = the display node, a4/a6/a5 = caller-provided out storage (2x3 cxform, 2x4 matrix, 4x4).
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GMatrix2D.h"
#include "types/GRenderer__Cxform.h"
#include "types/GFxCharacter.h"
#include "types/GFxDisplayContextTransforms.h"
#include "global_names.h"  // global names

extern "C" char* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GRenderer_Cxform_Concatenate(float* a, float* b);  // 140d6e3e0
extern "C" unsigned char GFxASCharacter_IsUsedAsMask(char* node, int arg);  // 140d35f00
extern "C" char* sub_140d008a0(char* out, char* src);
extern "C" void MultiplyMatrix4x4(void* dst, void* lhs, void* rhs);  // 140d015b0
extern "C" long long GFxCharacter_GetView3D(char* node, int arg);  // 140d35730
extern "C" long long GFxCharacter_GetPerspective3D(char* node, int arg);  // 140d33fa0
extern "C" char DAT_1420cce10[];
extern "C" char DAT_1420cce50[];

namespace {
struct __declspec(align(16)) M4 {
    float f[16];
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140df0aa0(GFxDisplayContext* self, GFxDisplayContextTransforms* oldXform, GFxCharacter* pchar, unsigned* pmatrix, M4* pmatrix3D, GRenderer__Cxform* pcxform) {
    GMatrix2D* src = oldXform->pParentMatrix;
    pmatrix[0] = ((unsigned*)src)[0];
    pmatrix[1] = *(unsigned int*)&src->M_[0][1];
    pmatrix[2] = *(unsigned int*)&src->M_[0][2];
    pmatrix[3] = *(unsigned int*)&src->M_[1][0];
    pmatrix[4] = *(unsigned int*)&src->M_[1][1];
    pmatrix[5] = *(unsigned int*)&src->M_[1][2];
    bool noView = self->Is3D == 0;
    *(void**)&self->pChar = pchar;
    if (noView) {
        GMatrix2D_Prepend((float*)pmatrix, (const float*)&pchar->Matrix_1);
        *(void**)&self->pParentMatrix = pmatrix;
    }
    unsigned long long* cur = (unsigned long long*)(void*)self->pParentCxform;
    ((unsigned long long*)pcxform)[0] = cur[0];
    ((unsigned long long*)pcxform)[1] = cur[1];
    ((unsigned long long*)pcxform)[2] = cur[2];
    ((unsigned long long*)pcxform)[3] = cur[3];
    GRenderer_Cxform_Concatenate((float*)pcxform, (float*)&pchar->ColorTransform);
    bool noView2 = self->Is3D == 0;
    *(void**)&self->pParentCxform = pcxform;
    char ret;
    if (noView2) {
        ret = GFxASCharacter_IsUsedAsMask((char*)pchar, 0);
        if (!ret)
            return ret;
    }

    M4* identity = (M4*)g_GMatrix3D_MatrixInverse_vector;
    M4* m1 = oldXform->pParentMatrix3D ? (M4*)oldXform->pParentMatrix3D : identity;
    *pmatrix3D = *m1;
    M4* m2 = pchar->pMatrix3D_1 ? *(M4**)&pchar->pMatrix3D_1 : identity;
    M4 matrixCopy = *m2;
    M4 scratchMatrix;
    char matrixStorage[64];
    if (GFxASCharacter_IsUsedAsMask((char*)pchar, 0) && !self->Is3D) {
        char* parentMatrix = sub_140d008a0(matrixStorage, (char*)(void*)self->pParentMatrix);
        scratchMatrix = matrixCopy;
        MultiplyMatrix4x4(&matrixCopy, &scratchMatrix, parentMatrix);
        self->Is3D = 1;
    } else {
        ret = self->Is3D;
        if (ret == 1) {
            char* characterMatrix = sub_140d008a0(matrixStorage, (char*)&pchar->Matrix_1);
            scratchMatrix = matrixCopy;
            MultiplyMatrix4x4(&matrixCopy, &scratchMatrix, characterMatrix);
            ret = self->Is3D;
        }
        if (!ret)
            return ret;
    }

    scratchMatrix = *pmatrix3D;
    MultiplyMatrix4x4(pmatrix3D, &matrixCopy, &scratchMatrix);
    char* ctx = (char*)((GFxRenderConfig*)((void*)self->pRenderConfig))->pRenderer;
    *(void**)&self->pParentMatrix3D = pmatrix3D;
    ((void (*)(void*, void*))(*(void***)ctx)[0xb8 / 8])(ctx, pmatrix3D);
    *(void**)&self->pParentMatrix = g_MapMenu_GetVisibleRect_vector;
    long long view3D;
    if (GFxCharacter_GetView3D((char*)pchar, 0))
        view3D = GFxCharacter_GetView3D((char*)pchar, 0);
    else
        view3D = (long long)oldXform->pViewMatrix3D;
    *(int64_t*)&self->pViewMatrix3D = view3D;
    long long perspective3D = GFxCharacter_GetPerspective3D((char*)pchar, 0);
    long long perspectiveMatrix3D;
    if (perspective3D) {
        perspective3D = GFxCharacter_GetPerspective3D((char*)pchar, 0);
        perspectiveMatrix3D = perspective3D;
    } else {
        perspectiveMatrix3D = (long long)oldXform->pPerspectiveMatrix3D;
    }
    *(int64_t*)&self->pPerspectiveMatrix3D = perspectiveMatrix3D;
    ret = perspective3D;
    if ((void*)self->pRealParentMatrix3D == nullptr) {
        long long r8 = (int64_t)self->pViewMatrix3D;
        if (r8) {
            char* c = (char*)((GFxRenderConfig*)((void*)self->pRenderConfig))->pRenderer;
            ret = ((long long (*)(void*, long long))(*(void***)c)[0xb0 / 8])(c, r8);
        }
        long long rdx = (int64_t)self->pPerspectiveMatrix3D;
        if (rdx) {
            char* c = (char*)((GFxRenderConfig*)((void*)self->pRenderConfig))->pRenderer;
            ret = ((long long (*)(void*, long long))(*(void***)c)[0xa8 / 8])(c, rdx);
        }
    }
    return ret;
}
