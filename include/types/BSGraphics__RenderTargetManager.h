// BSGraphics::RenderTargetManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSGraphics/BSGraphics__RenderTargetManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSGraphics__RenderTargetManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char renderTargetData[0xC78];              // 00  RenderTargetProperties [RENDER_TARGET::kTOTAL]
    unsigned char depthStencilTargetData[0xC0];        // C78  DepthStencilTargetProperties [RENDER_TARGETS_DEPTHSTENCIL::kTOTAL]
    unsigned char cubeMapRenderTargetData[0x44];       // D38  CubeMapRenderTargetProperties [RENDER_TARGETS_CUBEMAP::kTOTAL]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SetCurrentCubeMapRenderTarget(int stateA /* src: GUESS (low) */, int stateB /* src: GUESS (low) */, int stateC /* src: GUESS (low) */, char doUpdate /* src: GUESS (medium) */); // sub_1410156c0
    SKD_METHOD void DestroyRenderTargets();             // sub_14101c470
    SKD_METHOD unsigned* SetCurrentRenderTarget(int value /* src: GUESS (low) */, int mode /* src: GUESS (low) */, char flush /* src: GUESS (medium) */); // sub_141015730
    SKD_METHOD void SetCurrentDepthStencilTarget(int depthMode /* src: GUESS (medium) */, int stencilOp /* src: GUESS (medium) */, int stencilRef /* src: GUESS (medium) */); // sub_141015670
    static SKD_METHOD long long CreateRenderTargets();  // sub_14153b680
    SKD_METHOD long long CreateCubeMapRenderTarget(int idx /* src: GUESS (high) */, const int* desc /* src: GUESS (medium) */); // sub_1410154a0
};

static_assert(sizeof(BSGraphics__RenderTargetManager) == 0xD7C, "BSGraphics__RenderTargetManager layout");
static_assert(offsetof(BSGraphics__RenderTargetManager, renderTargetData) == 0x00, "BSGraphics__RenderTargetManager layout");
static_assert(offsetof(BSGraphics__RenderTargetManager, depthStencilTargetData) == 0xC78, "BSGraphics__RenderTargetManager layout");
static_assert(offsetof(BSGraphics__RenderTargetManager, cubeMapRenderTargetData) == 0xD38, "BSGraphics__RenderTargetManager layout");
