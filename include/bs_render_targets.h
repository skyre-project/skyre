// bs_render_targets.h -- the render targets that BSGraphics::Renderer (DAT_143331f40) holds, and what a shader reads them by. (our file, GPL-3.0-or-later)
// Layout names: COMMONLIB (RenderTargetData, DepthStencilData)
#pragma once

extern "C" char DAT_143331f40[];

namespace rendertargets {

enum { kNoTarget = -1 };

struct RenderTarget {
    void* texture;
    void* textureCopy;
    void* renderView;
    unsigned long long resourceView;    // ID3D11ShaderResourceView
    void* resourceViewCopy;
    void* unorderedView;
};
struct DepthStencil {
    void* texture;
    void* views[16];
    unsigned long long depthView;       // ID3D11ShaderResourceView
    void* stencilView;
};
static_assert(sizeof(RenderTarget) == 0x30 && sizeof(DepthStencil) == 0x98, "retail layout");

__forceinline const RenderTarget& Target(int target) { return ((const RenderTarget*)(DAT_143331f40 + 0xA58))[target]; }
__forceinline const DepthStencil& Depth(int target) { return ((const DepthStencil*)(DAT_143331f40 + 0x2018))[target]; }
__forceinline unsigned long long ViewOfTarget(int target) { return Target(target).resourceView; }
__forceinline unsigned long long ViewOfDepth(int target) { return target == kNoTarget ? 0 : Depth(target).depthView; }

}  // namespace rendertargets
