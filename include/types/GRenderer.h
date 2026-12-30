// GRenderer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2cb90: 53 slots; pure / implemented pattern of all 53 slots as in GRenderer.h; the empty inline Save/RestoreCurrentRenderTargetContents are ret; AddEventHandler returns bool and links a list node;
// fields as its 53-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GRenderer;

struct GRenderer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GRenderer* self, unsigned int flags);
    /* 001 */ bool (*GetRenderCaps)(GRenderer* self, void* caps);
    /* 002 */ void* (*CreateTexture)(GRenderer* self);
    /* 003 */ void* (*CreateTextureYUV)(GRenderer* self);
    /* 004 */ void (*BeginFrame)(GRenderer* self);
    /* 005 */ void (*EndFrame)(GRenderer* self);
    /* 006 */ void* (*CreateRenderTarget)(GRenderer* self);
    /* 007 */ void (*SetDisplayRenderTarget)(GRenderer* self, void* renderTarget, bool setstate);
    /* 008 */ void (*PushRenderTarget)(GRenderer* self, void* frameRect, void* renderTarget);
    /* 009 */ void (*PopRenderTarget)(GRenderer* self);
    /* 00A */ void* (*PushTempRenderTarget)(GRenderer* self, void* frameRect, uint32_t targetW, uint32_t targetH);
    /* 00B */ void (*ReleaseTempRenderTargets)(GRenderer* self, uint32_t keepArea);
    /* 00C */ void* BeginDisplay;
    /* 00D */ void (*EndDisplay)(GRenderer* self);
    /* 00E */ void (*SetMatrix)(GRenderer* self, void* matrix);
    /* 00F */ void (*SetUserMatrix)(GRenderer* self, void* matrix);
    /* 010 */ void (*SetCxform)(GRenderer* self, void* cxForm);
    /* 011 */ void* PushBlendMode;
    /* 012 */ void (*PopBlendMode)(GRenderer* self);
    /* 013 */ bool (*PushUserData)(GRenderer* self, void* data);
    /* 014 */ void (*PopUserData)(GRenderer* self);
    /* 015 */ void (*SetPerspective3D)(GRenderer* self, void* projMatIn);
    /* 016 */ void (*SetView3D)(GRenderer* self, void* viewMatIn);
    /* 017 */ void (*SetWorld3D)(GRenderer* self, void* worldMatIn);
    /* 018 */ void (*MakeViewAndPersp3D)(GRenderer* self, void* visFrameRectInTwips, void* matView, void* matPersp, float perspFOV, bool InvertY);
    /* 019 */ void* SetStereoParams;
    /* 01A */ void* SetStereoDisplay;
    /* 01B */ void* SetVertexData;
    /* 01C */ void* SetIndexData;
    /* 01D */ void* ReleaseCachedData;
    /* 01E */ void (*DrawIndexedTriList)(GRenderer* self, int32_t baseVertexIndex, int32_t minVertexIndex, int32_t numVertices, int32_t startIndex, int32_t triangleCount);
    /* 01F */ void (*DrawLineStrip)(GRenderer* self, int32_t baseVertexIndex, int32_t lineCount);
    /* 020 */ void (*LineStyleDisable)(GRenderer* self);
    /* 021 */ void* LineStyleColor;
    /* 022 */ void (*FillStyleDisable)(GRenderer* self);
    /* 023 */ void* FillStyleColor;
    /* 024 */ void (*FillStyleBitmap)(GRenderer* self, void* fill);
    /* 025 */ void* FillStyleGouraud;
    /* 026 */ void (*DrawBitmaps)(GRenderer* self, void* bitmapList, int32_t listSize, int32_t startIndex, int32_t count, void* texture, void* matrix, void* cache);
    /* 027 */ void (*DrawDistanceFieldBitmaps)(GRenderer* self, void* bitmapList, int32_t listSize, int32_t startIndex, int32_t count, void* texture, void* matrix, void* params, void* cache);
    /* 028 */ void* BeginSubmitMask;
    /* 029 */ void (*EndSubmitMask)(GRenderer* self);
    /* 02A */ void (*DisableMask)(GRenderer* self);
    /* 02B */ uint32_t (*CheckFilterSupport)(GRenderer* self, void* params);
    /* 02C */ void (*DrawBlurRect)(GRenderer* self, void* srcIn, void* inSrcRect, void* inDstRect, void* params);
    /* 02D */ void (*DrawColorMatrixRect)(GRenderer* self, void* srcIn, void* inSrcRect, void* dstRect, void* matrix);
    /* 02E */ void (*GetRenderStats)(GRenderer* self, void* stats, bool resetStats);
    /* 02F */ void (*GetStats)(GRenderer* self, void* bag, bool reset);
    /* 030 */ void (*ReleaseResources)(GRenderer* self);
    /* 031 */ bool (*AddEventHandler)(GRenderer* self, void* handler);
    /* 032 */ void (*RemoveEventHandler)(GRenderer* self, void* handler);
};
static_assert(sizeof(GRenderer_vtbl) == 0x198, "GRenderer vtable");

struct GRenderer {
    union {
    void* __vftable;                          // 00
    const GRenderer_vtbl* vtbl;
    };
    unsigned char unk08[0x10];                // 08
    void* eventHandlers;                      // 18  // src: GUESS (confidence: medium) (list of handlers each visited with the event)
    float S3DParams_DisplayWidthCm;           // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_24[0xC];
    int32_t S3DParams_EyeSeparationCm;        // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GRenderer) == 0x38, "GRenderer layout");
static_assert(offsetof(GRenderer, __vftable) == 0x00, "GRenderer layout");
static_assert(offsetof(GRenderer, eventHandlers) == 0x18, "GRenderer layout");
static_assert(offsetof(GRenderer, unk08) == 0x08, "GRenderer layout");
static_assert(offsetof(GRenderer, S3DParams_DisplayWidthCm) == 0x20, "GRenderer layout");
static_assert(offsetof(GRenderer, S3DParams_EyeSeparationCm) == 0x30, "GRenderer layout");
