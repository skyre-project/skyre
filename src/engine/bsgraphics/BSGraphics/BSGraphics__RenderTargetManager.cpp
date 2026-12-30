// BSGraphics__RenderTargetManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__RenderTargetManager.h
#include "types/BSGraphics__RenderTargetManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" int DAT_1420cfc40;
extern "C" int DAT_1420cfc44;
extern "C" int DAT_1420cfc6c;
extern "C" unsigned int DAT_1420cfc00;
extern "C" char DAT_143331f40[];
extern "C" long long BSGraphics_Renderer_UpdateViewPort(void*, int, int, int);  // 141009960
namespace {
// Struct_14101c470_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101c470_base {
    void* renderTargetData;                        // 00  src: GUESS (low) (field of BSGraphics__RenderTargetManager)
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x50];
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* entries;                        // B8  src: GUESS (low)
    unsigned char _pad_C0[0x8];
    int entryCount;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_14101c470_base) == 0xD0, "Struct_14101c470_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
// 140ce0f30
namespace {
__forceinline void rc_release(void* rc /* src: GUESS (medium) */) {
    if (rc && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) == 1)
        ((NiRefObject*)rc)->DeleteThis();
}
}
extern "C" int DAT_1420cfc38;
extern "C" int DAT_1420cfc3c;
extern "C" int DAT_1420cfc68;
namespace {
// Struct_14153b680_DAT_1433363c4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14153b680_DAT_1433363c4 {
    unsigned char _pad_0[0x4];
    unsigned int height;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14153b680_DAT_1433363c4) == 0x8, "Struct_14153b680_DAT_1433363c4 layout");
}
extern "C" long long BSGraphics_CreateRenderTarget(void* tbl, int idx, const void* desc);  // 141015420: render target (0x1C-byte desc)
extern "C" long long BSGraphics_RenderTargetManager_CreateDepthStencilTarget(void* tbl, int idx, const void* desc);  // 141015470: depth/stencil target (16-byte desc)
extern "C" long long BSGraphics_RenderTargetManager_CreateCubeMapRenderTarget(void* tbl, int idx, const void* desc);  // 1410154a0: cubemap target (12-byte desc)
extern "C" void ImageSpaceTexture_ClearTexture(void* p);  // 1415550d0
extern "C" extern char DAT_1420d7608[];
extern "C" extern char DAT_143335600[];
extern "C" extern char DAT_1433363c4[];  // {unsigned w, h}
extern "C" extern unsigned DAT_1420d7308;
extern "C" extern unsigned DAT_1420d7398;
extern "C" extern unsigned DAT_1420d7320;
extern "C" extern unsigned DAT_1420d7338;
extern "C" extern unsigned DAT_1420d7350;
extern "C" extern unsigned DAT_1420d7368;
extern "C" extern unsigned DAT_143436358;
extern "C" extern unsigned DAT_1434869c0;
extern "C" extern unsigned DAT_1420d9050;
extern "C" extern unsigned char DAT_1420d7380;
extern "C" extern unsigned char DAT_1420d8ad8;
extern "C" extern unsigned char DAT_1420d8b38;
extern "C" extern unsigned char DAT_1420d73e0;
extern "C" extern unsigned char DAT_1420d8838;
extern "C" extern unsigned char DAT_1420d73c8;
extern "C" extern unsigned char DAT_142079330;
extern "C" extern unsigned char DAT_1420d8ec0;
extern "C" extern unsigned char DAT_1420d8cd0;
namespace {
// 0x1C-byte descriptor. The depth/stencil variant only uses the first 16 bytes.
struct Desc {
    unsigned w, h, fmt;
    unsigned char b0c, b0d, b0e, b0f;
    unsigned f10, f14;
    unsigned short f18, pad;
};

__forceinline void Set(Desc& d, unsigned w, unsigned h, unsigned fmt, unsigned char c = 0, unsigned char dd = 0,
                       unsigned char e = 0, unsigned char f = 0) {
    d.w = w;
    d.h = h;
    d.fmt = fmt;
    d.b0c = c;
    d.b0d = dd;
    d.b0e = e;
    d.b0f = f;
    d.f10 = 0xFFFFFFFFu;
    d.f14 = 0;
    d.f18 = 1;
    d.pad = 0;
}
// depth-stencil style: only w,h,fmt and bytes c,d,e are written (rest left as is)
__forceinline void SetB(Desc& d, unsigned w, unsigned h, unsigned fmt, unsigned char c, unsigned char dd,
                        unsigned char e) {
    d.w = w;
    d.h = h;
    d.fmt = fmt;
    d.b0c = c;
    d.b0d = dd;
    d.b0e = e;
}
}
extern "C" long long BSGraphics_Renderer_CreateCubeMapRenderTargetSlot(void* mgr, int idx, const char* kind, const int* desc);  // 14100ad40

// sub_1410156c0  name: BSGraphics::RenderTargetManager::SetCurrentCubeMapRenderTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1410156c0: conditional state update of dword globals; calls sub_141009960 when a5 set.
long long BSGraphics__RenderTargetManager::SetCurrentCubeMapRenderTarget(int stateA /* src: GUESS (low) */, int stateB /* src: GUESS (low) */, int stateC /* src: GUESS (low) */, char doUpdate /* src: GUESS (medium) */) {
    SKD_FN(1410156c0);
    long long result;  // src: GUESS (medium) (returned only when doUpdate is set)
    // Mark dirty and latch new state only when it differs from the cached values.
    if (g_BSGraphics_Renderer_SetRenderTarget_index != stateA || g_BSGraphics_Renderer_ApplyState_int_2 != stateB || g_BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget_int != stateC) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        g_BSGraphics_Renderer_SetRenderTarget_index = stateA;
        g_BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget_int = stateC;
        g_BSGraphics_Renderer_ApplyState_int_2 = stateB;
    }
    if (doUpdate)
        result = BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, 0);
    g_BSGraphics_Renderer_SetRenderTarget_index = stateA;
    return result;
}

// sub_14101c470  name: BSGraphics::RenderTargetManager::DestroyRenderTargets  // src: FO4_PDB (?DestroyRenderTargets@RenderTargetManager@BSGraphics@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.8)
void BSGraphics__RenderTargetManager::DestroyRenderTargets() {
    SKD_FN(14101c470);
    Struct_14101c470_base* base /* src: GUESS (medium) */ = (Struct_14101c470_base*)this;
    if (base->entries) {
        BSTArrayHeapAllocator_Deallocate(&base->entries);
        base->entryCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    rc_release(base->unkB0);
    rc_release(base->unkA8);
    rc_release(base->unkA0);
    rc_release(base->unk98);
    rc_release(base->unk90);
    rc_release(base->unk88);
    rc_release(base->unk80);
    rc_release(base->unk78);
    rc_release(base->unk70);
    rc_release(base->unk18);
    rc_release(base->unk10);
    rc_release(base->unk08);
    rc_release(base->renderTargetData);
}

// sub_141015670  name: BSGraphics::RenderTargetManager::SetCurrentDepthStencilTarget  // src: COMMONLIB (CommonLibSSE-po3)
// Render state manager: set the depth-stencil state (mode a2, stencil op a3, stencil ref a4); marks the
// depth-stencil dirty bit (DAT_1420cfc00 bit 0) unless the state is unchanged AND a3 == 3.
void BSGraphics__RenderTargetManager::SetCurrentDepthStencilTarget(int depthMode /* src: GUESS (medium) */, int stencilOp /* src: GUESS (medium) */, int stencilRef /* src: GUESS (medium) */) {
    SKD_FN(141015670);
    (void)((void*)this);
    // Dirty flag is set only when the cached depth-stencil state actually changes.
    if (g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword != depthMode || g_BSGraphics_Renderer_ApplyState_int != stencilOp || stencilOp != 3 || g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_int != stencilRef) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 1;
        g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword = depthMode;
        g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_int = stencilRef;
        g_BSGraphics_Renderer_ApplyState_int = stencilOp;
    }
}

// sub_14153b680  name: BSGraphics::RenderTargetManager::CreateRenderTargets  // src: GUESS (confidence: medium) (fills render-target, depth-stencil and cubemap descriptors from screen size, then registers each via)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14153b680: fills the render-target / depth-stencil / cubemap descriptor tables (dword_143335600) from
// the current screen size and renderer settings, then registers each descriptor (RenderTarget,
// Depth/stencil target, Cubemap target).
// static
long long BSGraphics__RenderTargetManager::CreateRenderTargets() {
    SKD_FN(14153b680);
    Desc desc, defaultDesc, copyDesc, colorDesc, mainDesc, normalDesc, motionDesc, savedDesc, maskDesc, depthDesc, quarterMipDesc, quarterColorDesc, singlePixelDesc, quarterDesc, mainMipDesc, refractionDesc, velocityDesc, scaledDesc, halfDesc, halfCopyDesc, bigSquareDesc,
        lutDesc, screenshotDesc, squareDesc, reflectionDesc, fullSizeDesc, previousMainDesc;
    memset(&desc, 0, sizeof(desc));
    memset(&defaultDesc, 0, sizeof(defaultDesc));
    memset(&copyDesc, 0, sizeof(copyDesc));
    memset(&savedDesc, 0, sizeof(savedDesc));

    void* const tbl = BSGraphics_gRenderTargetManager;  // src: GUESS (medium) (table base passed to every register call)
    ImageSpaceTexture_ClearTexture(g_ImageSpaceEffectHDR_data);
    unsigned width = *(unsigned*)(g_BSGraphics_Renderer_Init_07b70_int_33);  // src: GUESS (medium) (screen width)
    unsigned height = ((Struct_14153b680_DAT_1433363c4*)g_BSGraphics_Renderer_Init_07b70_int_33)->height;  // src: GUESS (medium) (screen height)
    unsigned scale = iShadowMaskQuarter_Display;  // src: GUESS (low) (resolution scale setting)
    unsigned hdrFormat = 0x1A;
    if (bUse64bitsHDRRenderTarget_Display) hdrFormat = 0xA;

    Set(mainDesc, width, height, hdrFormat);
    Set(scaledDesc, (width * scale) >> 2, (height * scale) >> 2, 0x1C);
    unsigned quarterHeight = height >> 2;
    unsigned savedFormat = hdrFormat;
    Set(colorDesc, width, height, 0x1C);
    Set(mainMipDesc, width, height, hdrFormat, 1);
    previousMainDesc = mainDesc;
    Set(quarterDesc, width >> 2, height >> 2, hdrFormat);
    Set(quarterMipDesc, width >> 2, height >> 2, hdrFormat, 0, 1);
    Set(depthDesc, width, height, 0x36, 0, 1);
    Set(quarterColorDesc, width >> 2, height >> 2, 0x1C, 0, 1);
    Set(lutDesc, 0x10, 1, 0x1C);
    Set(desc, width, height, 0x31);
    unsigned halfWidth = width >> 1;
    unsigned halfHeight = height >> 1;
    fullSizeDesc = desc;
    Set(maskDesc, width, height, 0x1C);
    unsigned savedHalfWidth = width >> 1;
    Set(halfDesc, width >> 1, height >> 1, 0x1C);
    Set(halfCopyDesc, width >> 1, height >> 1, 0x1C);
    Set(squareDesc, height, height, 0x1C);
    Set(velocityDesc, width, height, 0x22);
    Set(motionDesc, width, height, 0x1C);
    Set(normalDesc, width, height, 0x1C);
    Set(refractionDesc, width, height, 0x1A, 0, 1);

    BSGraphics_CreateRenderTarget(tbl, 1, &mainMipDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x70, &fullSizeDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x71, &refractionDesc);
    BSGraphics_CreateRenderTarget(tbl, 2, &mainDesc);
    BSGraphics_CreateRenderTarget(tbl, 3, &previousMainDesc);
    BSGraphics_CreateRenderTarget(tbl, 4, &normalDesc);
    BSGraphics_CreateRenderTarget(tbl, 5, &normalDesc);
    Set(reflectionDesc, normalDesc.w / iReflectionResolutionDivider_Display, normalDesc.h / iReflectionResolutionDivider_Display, normalDesc.fmt, 0, 1);
    BSGraphics_CreateRenderTarget(tbl, 6, &reflectionDesc);
    BSGraphics_CreateRenderTarget(tbl, 7, &velocityDesc);
    BSGraphics_CreateRenderTarget(tbl, 0xD, &colorDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x16, &quarterMipDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x17, &quarterColorDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x18, &quarterDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x12, &scaledDesc);
    BSGraphics_CreateRenderTarget(tbl, 0xE, &maskDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x10, &halfDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x11, &halfCopyDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x13, &maskDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x14, &maskDesc);
    Set(bigSquareDesc, 0x200, 0x200, 0x1C);
    BSGraphics_CreateRenderTarget(tbl, 0xF, &bigSquareDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x28, &lutDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x29, &colorDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x2A, &colorDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x2B, &depthDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x2C, &depthDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x2D, &depthDesc);
    colorDesc.b0d = 1;
    BSGraphics_CreateRenderTarget(tbl, 0x2E, &colorDesc);
    if (bIndEnable_Display) {
        BSGraphics_CreateRenderTarget(tbl, 0x44, &motionDesc);
        BSGraphics_CreateRenderTarget(tbl, 0x46, &motionDesc);
        BSGraphics_CreateRenderTarget(tbl, 0x48, &motionDesc);
        BSGraphics_CreateRenderTarget(tbl, 0x4A, &motionDesc);
        if (bIndDownscaled_Display || bForceCreateTarget_Display) {
            Set(desc, width >> 1, height >> 1, 0x1A);
            BSGraphics_CreateRenderTarget(tbl, 0x45, &desc);
            BSGraphics_CreateRenderTarget(tbl, 0x47, &desc);
            BSGraphics_CreateRenderTarget(tbl, 0x49, &desc);
        }
    }
    BSGraphics_CreateRenderTarget(tbl, 0x3E, &colorDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x40, &colorDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x42, &colorDesc);
    Set(defaultDesc, width, height, 0x29, 0, 1, 1);
    BSGraphics_CreateRenderTarget(tbl, 0x31, &defaultDesc);
    Set(desc, halfWidth, halfHeight, 0x1C);
    if (bSAODownscaled_Display || bForceCreateTarget_Display) {
        BSGraphics_CreateRenderTarget(tbl, 0x2F, &desc);
        BSGraphics_CreateRenderTarget(tbl, 0x3F, &desc);
        BSGraphics_CreateRenderTarget(tbl, 0x41, &desc);
        BSGraphics_CreateRenderTarget(tbl, 0x43, &desc);
    }
    unsigned index = 0;
    if (height) {
        unsigned heightPower = 1;
        do {
            ++index;
            heightPower = _rotl(heightPower, 1);
        } while (height >= heightPower);
    }
    unsigned innerIndex = 0;
    if (width) {
        unsigned widthPower = 1;
        do {
            ++innerIndex;
            widthPower = _rotl(widthPower, 1);
        } while (width >= widthPower);
    }
    unsigned mipIndex = 0;
    if (innerIndex > index) index = innerIndex;
    if (index > 0xC) index = 0xC;
    g_BSGraphics_RenderTargetManager_CreateRenderTargets_int = index;
    if (index) {
        for (;;) {
            unsigned mipWidth = width >> mipIndex;
            unsigned mipHeight = height >> mipIndex;
            if (!mipHeight && !mipWidth) {
                g_BSGraphics_RenderTargetManager_CreateRenderTargets_int = mipIndex;
                break;
            }
            defaultDesc.fmt = 0x29;
            defaultDesc.b0c = 0;
            defaultDesc.b0d = 1;
            defaultDesc.b0e = 0;
            defaultDesc.b0f = 0;
            defaultDesc.f14 = 0x31;
            defaultDesc.f18 = 1;
            defaultDesc.w = mipWidth ? mipWidth : 1;
            defaultDesc.f10 = mipIndex;
            defaultDesc.h = mipHeight ? mipHeight : 1;
            BSGraphics_CreateRenderTarget(tbl, mipIndex + 0x32, &defaultDesc);
            if (++mipIndex >= g_BSGraphics_RenderTargetManager_CreateRenderTargets_int) break;
        }
    }
    SetB(savedDesc, width, height, 1, 1, 1, 0);
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 0, &savedDesc);
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 1, &savedDesc);
    unsigned shadowResolution = BSShadowLight_uiPrimaryResolution;
    copyDesc.w = shadowResolution;
    copyDesc.h = shadowResolution;
    copyDesc.fmt = iNumSplits_Display;
    copyDesc.b0c = 0;
    copyDesc.b0d = 0;
    copyDesc.b0e = bUse16BitsDepthTarget_Display;
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 2, &copyDesc);
    desc.fmt = iNumSplits_Display;
    desc.b0e = bUse16BitsDepthTarget_Display;
    desc.w = shadowResolution >> 3;
    desc.h = shadowResolution >> 3;
    desc.b0c = 0;
    desc.b0d = 0;
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 3, &desc);
    copyDesc.fmt = 8;
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 4, &copyDesc);
    copyDesc.w = 0x200;
    copyDesc.h = 0x200;
    copyDesc.fmt = 0xA;
    BSGraphics_RenderTargetManager_CreateCubeMapRenderTarget(tbl, 0, &copyDesc);
    SetB(desc, 0x200, 0x200, 1, 1, 1, desc.b0e);
    desc.b0e = 0;
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 6, &desc);
    Set(defaultDesc, 0x200, 0x200, 0xA);
    BSGraphics_CreateRenderTarget(tbl, 8, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 9, &defaultDesc);
    SetB(desc, width, height, 1, 0, 1, 0);
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 7, &desc);
    Set(defaultDesc, width >> 1, height >> 1, 0x3D);
    BSGraphics_CreateRenderTarget(tbl, 0xC, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x19, &quarterColorDesc);

    unsigned chainWidth = width;
    unsigned curHeight = height;
    int targetId = 0x1A;
    while (chainWidth > 2 || curHeight > 2) {
        defaultDesc.b0d = 1;
        defaultDesc.b0c = 0;
        defaultDesc.b0e = 0;
        defaultDesc.b0f = 0;
        bool widthAligned = (chainWidth & 3) == 0;
        defaultDesc.f10 = 0xFFFFFFFFu;
        chainWidth >>= 2;
        defaultDesc.f14 = 0;
        defaultDesc.f18 = 1;
        unsigned previousHeight = curHeight;
        if (!widthAligned) ++chainWidth;
        if (chainWidth < 2) chainWidth = 2;
        bool heightAligned = (curHeight & 3) == 0;
        defaultDesc.w = chainWidth;
        curHeight >>= 2;
        if (!heightAligned) curHeight = (previousHeight >> 2) + 1;
        defaultDesc.fmt = mainDesc.fmt;
        if (curHeight < 2) curHeight = 2;
        defaultDesc.h = curHeight;
        BSGraphics_CreateRenderTarget(tbl, targetId, &defaultDesc);
        if (curHeight == 2 && chainWidth == 2) BSGraphics_CreateRenderTarget(tbl, targetId + 2, &defaultDesc);
        if (targetId == 0x1C && (bDecalOcclusionQuery_Decals || bForceCreateTarget_Display)) {
            SetB(desc, chainWidth, curHeight, 1, 0, 1, 0);
            BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 5, &desc);
        }
        ++targetId;
    }
    Set(singlePixelDesc, 1, 1, mainDesc.fmt);
    singlePixelDesc.f10 = 0xFFFFFFFFu;
    BSGraphics_CreateRenderTarget(tbl, targetId, &singlePixelDesc);
    BSGraphics_CreateRenderTarget(tbl, targetId + 2, &singlePixelDesc);

    unsigned screenshotWidth = iSaveGameScreenShotWidth_Display;
    unsigned screenshotHeight = iSaveGameScreenShotHeight_Display;
    if (!((float)(unsigned int)height / (float)(unsigned int)width >= 0.75f)) {
        screenshotWidth = iSaveGameScreenShotWidthWS_Display;
        screenshotHeight = iSaveGameScreenShotHeighWSt_Display;
    }
    Set(screenshotDesc, screenshotWidth, screenshotHeight, 0x1C, 1, 0, 0, 1);
    BSGraphics_CreateRenderTarget(tbl, 0x4B, &screenshotDesc);
    Set(defaultDesc, width, height, 0x1C, 0, 0, 0, 1);
    defaultDesc.f18 = 0x101;
    BSGraphics_CreateRenderTarget(tbl, 0x4C, &defaultDesc);
    if (bEnableVolumetricLighting_Display) {
        Set(defaultDesc, savedHalfWidth, height >> 1, 0x1A);
        BSGraphics_CreateRenderTarget(tbl, 0x4E, &defaultDesc);
        BSGraphics_CreateRenderTarget(tbl, 0x4D, &defaultDesc);
        Set(desc, savedHalfWidth >> 1, halfHeight >> 1, 0x1A);
        BSGraphics_CreateRenderTarget(tbl, 0x50, &desc);
        BSGraphics_CreateRenderTarget(tbl, 0x4F, &desc);
    }
    Set(desc, width, height, 0x1C);
    BSGraphics_CreateRenderTarget(tbl, 0x51, &desc);
    BSGraphics_CreateRenderTarget(tbl, 0x52, &desc);
    BSGraphics_CreateRenderTarget(tbl, 0x53, &desc);
    BSGraphics_CreateRenderTarget(tbl, 0x54, &desc);
    if (bTAAWater_Display || bForceCreateTarget_Display) {
        BSGraphics_CreateRenderTarget(tbl, 0x56, &desc);
        BSGraphics_CreateRenderTarget(tbl, 0x57, &desc);
    }
    BSGraphics_CreateRenderTarget(tbl, 0x55, &fullSizeDesc);
    Set(defaultDesc, width, height, 0x18);
    BSGraphics_CreateRenderTarget(tbl, 0x58, &mainDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x59, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x5A, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x5B, &quarterDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x5C, &quarterMipDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x5D, &quarterMipDesc);
    Set(desc, width >> 4, quarterHeight, savedFormat);
    BSGraphics_CreateRenderTarget(tbl, 0x5E, &desc);
    BSGraphics_CreateRenderTarget(tbl, 0x5F, &desc);
    BSGraphics_CreateRenderTarget(tbl, 0x60, &desc);
    BSGraphics_CreateRenderTarget(tbl, 0x61, &desc);
    Set(copyDesc, width >> 5, quarterHeight, savedFormat);
    BSGraphics_CreateRenderTarget(tbl, 0x62, &copyDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x63, &copyDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x64, &copyDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x65, &copyDesc);
    Set(defaultDesc, width >> 4, height >> 4, savedFormat);
    BSGraphics_CreateRenderTarget(tbl, 0x66, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x67, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x68, &defaultDesc);
    SetB(desc, height, height, 4, 0, 1, 0);
    BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 9, &desc);
    for (unsigned i = 0; i < 4; ++i) BSGraphics_CreateRenderTarget(tbl, i + 0x69, &squareDesc);
    Set(defaultDesc, reflectionDesc.w, reflectionDesc.h, 0xA, 0, 1);
    BSGraphics_CreateRenderTarget(tbl, 0x6D, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x6E, &defaultDesc);
    BSGraphics_CreateRenderTarget(tbl, 0x6F, &defaultDesc);
    SetB(desc, 0x200, 0x200, 1, 0, 0, 1);
    return BSGraphics_RenderTargetManager_CreateDepthStencilTarget(tbl, 0xA, &desc);
}

// sub_1410154a0  name: BSGraphics::RenderTargetManager::CreateCubeMapRenderTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1410154a0 -- store cubemap-target descriptor `idx` (12 bytes) at +0xd70 of the renderer's target table and
// create it through the render-target manager DAT_143331f40 (sub_14100ad40, tail call).
long long BSGraphics__RenderTargetManager::CreateCubeMapRenderTarget(int idx /* src: GUESS (high) */, const int* desc /* src: GUESS (medium) */) {
    SKD_FN(1410154a0);
    char* tbl /* src: GUESS (medium) */ = (char*)this;
    memcpy(tbl + 0xd70 + 12LL * idx, desc, 12);
    return BSGraphics_Renderer_CreateCubeMapRenderTargetSlot(BSGraphics_gRenderer, idx, "Cubemap target", desc);
}
