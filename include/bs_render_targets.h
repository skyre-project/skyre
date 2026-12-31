// bs_render_targets.h -- the render targets that BSGraphics::Renderer (DAT_143331f40) holds, and what a shader reads them by. (our file, GPL-3.0-or-later)
// Layout: types/BSGraphics__RendererData.h
#pragma once
#include "types/BSGraphics__RendererData.h"

extern "C" char DAT_143331f40[];

namespace rendertargets {

enum { kNoTarget = -1 };

__forceinline const BSGraphics__RendererData* Data() { return (const BSGraphics__RendererData*)(DAT_143331f40 + 0x10); }
__forceinline unsigned long long ViewOfTarget(int target) { return (unsigned long long)Data()->renderTargets[target].shaderResourceView; }
__forceinline unsigned long long ViewOfDepth(int target) { return target == kNoTarget ? 0 : (unsigned long long)Data()->depthStencilTargets[target].depthResourceView; }

}  // namespace rendertargets
