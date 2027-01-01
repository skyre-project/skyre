// name: GRendererD3D1xImpl::BeginDisplay  // src: SCALEFORM_SDK (slot 12 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::BeginDisplay)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141188870: Scaleform D3D11 HAL BeginDisplay-style setup (a1 = HAL object, a2 = display-context flags ptr,
// a3 = viewport record, a4..a7 = left/right/top/bottom). Clips the viewport record against the render target, programs the
// D3D11 viewport/state through the device context at a1+0x498, builds the 2D projection matrix at a1+0x4d0 and
// binds the default shaders/buffers.
#include "types/GMemoryHeap.h"
#include "types/GRendererD3D1xImpl.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141188870_self_h: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141188870_self_h {
    unsigned char _pad_0[0x148];
    unsigned char vertexShaders[0x290];        // 148  src: GUESS (medium)
    unsigned char blendStates[0x80];         // 3D8  src: GUESS (medium)
    unsigned char rasterizerStates[0x8];          // 458  src: GUESS (medium)
};
}

namespace {
// Struct_141188870_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141188870_a1 {
    unsigned char _pad_0[0xD8];
    unsigned char savedRenderTarget[0xE8];          // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char constantData[0x2F8];        // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char userMatrix[0x64];         // 4B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char quadMatrix[0x4];          // 51C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141188870_a1) == 0x520, "Struct_141188870_a1 layout");
}

extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" void GArrayDataBase_GRenderer_BlendType_Resize(void* rcx, unsigned long long rdx);  // 14118f960
extern "C" char GPrimitiveBufferD3D1x_Initialize(long long* self);  // 141189850
extern "C" long long GRendererD3D1xImpl_ApplyColor(GRendererD3D1xImpl* self, unsigned char* color);  // 141188340
extern "C" long long GRendererD3D1xImpl_ApplyMatrix(char* renderState, const float* a2);  // 1411884f0
extern "C" void* D3D1xRenderer_LockVertices(char* self, int count, int vertexSize);  // 14118d6b0
extern "C" char DAT_141829440[];
extern "C" char DAT_1420cce50[];
extern "C" int DAT_141aafc58[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
template <class F>
__forceinline F vslot(void* obj, int off) {
    return *(F*)(*(char**)obj + off);
}
}

extern "C" void sub_141188870(GRendererD3D1xImpl* self /* src: GUESS (medium) */, unsigned char* source /* src: GUESS (low) */, int* viewInfo /* src: GUESS (low) */, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, float value3 /* src: GUESS (low) */) {
    if (!self->isInitialized)
        return;
    void* ctx = self->deviceContext;
    self->unkC4 = viewInfo[0xC] & 2;
    float dx = value1 - value0;
    float dy = value3 - value2;
    float adx = dx < 0 ? -dx : dx;
    float ady = dy < 0 ? -dy : dy;
    self->unk4B0 = adx;
    self->unk4B4 = ady;
    vslot<void (*)(void*, int, char*, char*)>(ctx, 0x2C8)(ctx, 1, (char*)((Struct_141188870_a1*)self)->savedRenderTarget, (char*)&self->unkE0);

    int R0 = viewInfo[0], R1 = viewInfo[1], R2 = viewInfo[2], R3 = viewInfo[3], R4 = viewInfo[4], R5 = viewInfo[5], R6 = viewInfo[6], R7 = viewInfo[7], R8 = viewInfo[8],
        R9 = viewInfo[9];
    int R12 = viewInfo[0xC];
    float worldWidth = (1.0f > dx) ? 1.0f : dx;  // MAXSS(1.0, dx)
    float worldHeight = (1.0f > dy) ? 1.0f : dy;
    float visibleLeft = value0;
    float visibleTop = value2;
    float visibleRight = value1;
    float visibleBottom = value3;
    int viewLeft = R2;
    int viewTop = R3;
    int viewWidth = R4;
    int viewHeight = R5;
    int S[12];
    S[0] = R0;
    S[1] = R1;
    S[2] = R2;
    S[3] = R3;
    S[4] = R4;
    S[5] = R5;
    S[6] = R6;
    S[7] = R7;
    S[8] = R8;
    S[9] = R9;
    S[10] = viewInfo[0xA];
    S[11] = viewInfo[0xB];
    float viewWidthF = R4;
    if (R2 < 0) {
        visibleLeft = value0 - ((float)R2 * worldWidth) / viewWidthF;
        if (-R2 < R4)
            viewWidth = R4 + R2;
        else
            viewWidth = 0;
        viewLeft = 0;
        S[4] = viewWidth;
        S[2] = 0;
    }
    if (R4 + R2 > R0) {
        viewWidth = R0 - viewLeft;
        S[4] = viewWidth;
        visibleRight = ((float)(R0 - R2) * worldWidth) / viewWidthF + value0;
    }
    float viewHeightF = R5;
    if (R3 < 0) {
        visibleTop = value2 - ((float)R3 * worldHeight) / viewHeightF;
        if (-R3 < R5)
            viewHeight = R5 + R3;
        else
            viewHeight = 0;
        viewTop = 0;
        S[5] = viewHeight;
        S[3] = 0;
    }
    if (R5 + R3 > R1) {
        viewHeight = R1 - viewTop;
        S[5] = viewHeight;
        visibleBottom = ((float)(R1 - R3) * worldHeight) / viewHeightF + value2;
    }
    float visibleWidth = visibleRight - visibleLeft;
    float visibleHeight = visibleBottom - visibleTop;
    // D3D11_VIEWPORT: TopLeftX, TopLeftY, Width, Height, MinDepth, MaxDepth; retail zeroes the depth pair (mov qword [rbp-0x58], 0)
    float vp[6];
    vp[4] = 0.0f;
    vp[5] = 0.0f;
    if (R12 & 4) {
        int R7_ = R7;
        int scissorLeft = R6;
        int scissorTop = R7_;
        if (R6 < viewLeft)
            scissorLeft = viewLeft;
        S[6] = scissorLeft;
        if (R7_ < viewTop)
            scissorTop = viewTop;
        int scissorWidth = R8 + (R6 - scissorLeft);
        S[7] = scissorTop;
        int scissorHeight = (R9 - scissorTop) + R7_;
        S[8] = scissorWidth;
        S[9] = scissorHeight;
        if (scissorWidth + scissorLeft > viewWidth + viewLeft) {
            scissorWidth = viewWidth - scissorLeft + viewLeft;
            S[8] = scissorWidth;
        }
        if (scissorTop + scissorHeight > viewHeight + viewTop) {
            scissorHeight = viewHeight - scissorTop + viewTop;
            S[9] = scissorHeight;
        }
        vp[0] = scissorLeft;
        vp[1] = scissorTop;
        float unitsPerPixelX = visibleWidth / (float)viewWidth;
        float unitsPerPixelY = visibleHeight / (float)viewHeight;
        visibleLeft = visibleLeft + (float)(scissorLeft - viewLeft) * unitsPerPixelX;
        vp[2] = scissorWidth;
        vp[3] = scissorHeight;
        visibleWidth = unitsPerPixelX * (float)scissorWidth;
        visibleTop = visibleTop + (float)(scissorTop - viewTop) * unitsPerPixelY;
        visibleHeight = unitsPerPixelY * (float)scissorHeight;
    } else {
        vp[0] = viewLeft;
        vp[1] = viewTop;
        vp[2] = viewWidth;
        vp[3] = viewHeight;
    }
    vslot<void (*)(void*, int, float*)>(ctx, 0x160)(ctx, 1, vp);
    memcpy(&self->bufferWidth, &S[0], 0x30);
    self->viewportFlags = R12;
    GFxMatrix2D_SetIdentity((unsigned long long*)&self->viewportScaleX);
    float m0 = 2.0f / visibleWidth;
    float m1 = -2.0f / visibleHeight;
    self->viewportScaleX = m0;
    self->viewportScaleY = m1;
    self->unk4D8 = -1.0f - (m0 * visibleLeft);
    self->viewportOffsetY = 1.0f - (m1 * visibleTop);
    GMatrix2D_Append(&self->viewportScaleX, (float*)((Struct_141188870_a1*)self)->userMatrix);

    long long* unk728 = (long long*)&self->blendModeStack;
    GArrayDataBase_GRenderer_BlendType_Resize(unk728, 0);
    if (self->blendModeCapacity < 0x10) {
        long long newMatrixData;
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        if (*unk728) {
            newMatrixData = vslot<long long (*)(void*, long long, int)>(heap, 0x58)(heap, *unk728, 0x40);
        } else {
            int mode = 2;
            newMatrixData = vslot<long long (*)(void*, void*, int, int*)>(heap, 0x70)(heap, unk728, 0x40, &mode);
        }
        *unk728 = newMatrixData;
        self->blendModeCapacity = 0x10;
    }
    unsigned unk720 = self->blendMode;
    if (self->device && !self->isSubmittingMask) {
        char destination[16];
        memcpy(destination, kVec4_1, 16);
        int idx = 0;
        if (unk720 < 0xF)
            idx = unk720;
        vslot<void (*)(void*, long long, void*, unsigned)>(ctx, 0x118)(
            ctx, ((long long*)((Struct_141188870_self_h*)self)->blendStates)[kBlendModeToBlendStateIndex[idx]], destination, 0xFFFFFFFFu);
    }
    self->unk718 = 1;
    self->unk71C = 1;
    vslot<void (*)(void*, long long)>(ctx, 0x158)(ctx, ((long long*)&self->unk458)[((self->renderFlags >> 2) & 1)]);
    vslot<void (*)(void*, long long, long long)>(ctx, 0x120)(ctx, (long long)self->noMaskStencilState, 0);
    vslot<void (*)(void*, int, int, char*)>(ctx, 0x38)(ctx, 0, 1, (char*)&self->vertexConstantBuffer);
    vslot<void (*)(void*, int, int, char*)>(ctx, 0x80)(ctx, 0, 1, (char*)&self->pixelConstantBuffer);
    *(unsigned long long*)&self->vertexShaderIndex = 0;
    self->inputLayoutIndex = 1;
    vslot<void (*)(void*, long long)>(ctx, 0x88)(ctx, (long long)self->basicInputLayout);
    int unkCC = 7;
    if (!self->worldMatrix)
        unkCC = 1;
    if (self->vertexShaderIndex != unkCC) {
        self->vertexShaderIndex = unkCC;
        vslot<void (*)(void*, long long, int, int)>(ctx, 0x58)(ctx, ((long long*)((Struct_141188870_self_h*)self)->vertexShaders)[unkCC], 0, 0);
    }
    if (self->pixelShaderIndex != 1) {
        vslot<void (*)(void*, long long, int, int)>(ctx, 0x48)(ctx, self->unk248, 0, 0);
        self->pixelShaderIndex = 1;
    }
    if (self->unk698)
        GPrimitiveBufferD3D1x_Initialize((long long*)&self->primitiveDevice);
    self->currentStencilState = self->noMaskStencilState;
    self->stencilReference = 0;
    self->isSubmittingMask = 0;
    self->worldMatrix = 0;
    if (source[3]) {
        unsigned char key[4];
        memcpy(key, source, 4);
        GRendererD3D1xImpl_ApplyColor(self, key);
        vslot<void (*)(void*, char*)>(self, 0x70)(self, g_MapMenu_GetVisibleRect_vector);
        GRendererD3D1xImpl_ApplyMatrix((char*)self, (const float*)&self->currentMatrix);
        vslot<void (*)(void*, long long, int, int, char*, int, int)>(ctx, 0x180)(
            ctx, (long long)self->vertexConstantBuffer, 0, 0, (char*)&self->vertexConstants, 0, 0);
        short ia4 = (short)(int)value0;
        short ia5 = (short)(int)value1;
        short ia6 = (short)(int)value2;
        short ia7 = (short)(int)value3;
        short w[8];
        w[0] = ia4;
        w[1] = ia6;
        w[2] = ia5;
        w[3] = ia6;
        w[4] = ia4;
        w[5] = ia7;
        w[6] = ia5;
        w[7] = ia7;
        void* destination = D3D1xRenderer_LockVertices((char*)&self->primitiveDevice, 4, 4);
        if (destination) {
            memcpy(destination, w, 16);
            void* c2 = self->primitiveContext;
            vslot<void (*)(void*, long long, int)>(c2, 0x78)(c2, (long long)self->vertexBuffer, 0);
            vslot<void (*)(void*, int, int, char*, char*, char*)>(c2, 0x90)(c2, 0, 1, (char*)&self->vertexBuffer, (char*)&self->vertexBufferStride, (char*)&self->vertexBufferOffset);
            vslot<void (*)(void*, int)>(ctx, 0xC0)(ctx, 5);
            vslot<void (*)(void*, int, unsigned)>(ctx, 0x68)(ctx, 4, self->startVertex);
        }
    }
}
