// bs_render_state.h -- the renderer's copy of the Direct3D state. Setting a value marks it as dirty only if it changes; the
// next draw call passes on what is dirty. src: COMMUNITY (CommonLib / Community Shaders, GPL-3.0: names of the fields and
// flags of BSGraphics::RendererShadowState); the functions are ours and do what retail inlined.
// (our file, GPL-3.0-or-later)
#pragma once
#include <stddef.h>
#include <intrin.h>
#include "d3d11_slots.h"

extern "C" unsigned int DAT_1420cfc00;            // +000 dirty flags
extern "C" unsigned int DAT_1420cfc04;            // +004 dirty textures of the pixel shader, one bit each
extern "C" unsigned int DAT_1420cfc08;            // +008 dirty samplers
extern "C" int DAT_1420cfc88;                     // +088 depth mode
extern "C" int DAT_1420cfc8c;                     // +08C depth mode that the device has
extern "C" unsigned int DAT_1420cfc90;            // +090 stencil mode
extern "C" unsigned int DAT_1420cfc94;            // +094 stencil reference value
extern "C" unsigned int DAT_1420cfc9c;            // +09C cull mode
extern "C" unsigned int DAT_1420cfca0;            // +0A0 depth bias mode
extern "C" unsigned int DAT_1420cfca8;            // +0A8 alpha blend mode
extern "C" unsigned int DAT_1420cfcac;            // +0AC alpha to coverage
extern "C" unsigned int DAT_1420cfcb0;            // +0B0 alpha blend: which channels and targets are written
extern "C" unsigned char DAT_1420cfcb4;           // +0B4 alpha test
extern "C" float DAT_1420cfcb8;                   // +0B8 alpha test: reference value
extern "C" unsigned int DAT_1420cfcbc[16];        // +0BC texture address modes
extern "C" unsigned int DAT_1420cfcfc[16];        // +0FC texture filter modes
extern "C" unsigned long long DAT_1420cfd40[16];  // +140 textures (shader resource views)
extern "C" char* DAT_143331f30;                   // ID3D11DeviceContext

namespace renderstate {

enum Dirty : unsigned int {
    kRenderTarget = 1 << 0,
    kDepthMode = 1 << 2,
    kStencilMode = 1 << 3,
    kCullMode = 1 << 5,
    kDepthBias = 1 << 6,
    kAlphaBlend = 1 << 7,
    kAlphaTest = 1 << 8,
    kAlphaTestReference = 1 << 9,
};

enum DepthMode { kDepthOff = 0, kDepthTest = 1, kDepthTestWrite = 3 };
enum AddressMode { kClampBoth = 0 };

template <class T> __forceinline bool Set(T& current, T value, unsigned int& dirtyFlags, unsigned int flag) {
    if (current == value)
        return false;
    dirtyFlags |= flag;
    current = value;
    return true;
}

__forceinline void SetDepthMode(int mode) {
    if (DAT_1420cfc88 == mode)
        return;
    DAT_1420cfc88 = mode;
    if (DAT_1420cfc8c == mode)
        DAT_1420cfc00 &= ~kDepthMode;  // back to what the device has
    else
        DAT_1420cfc00 |= kDepthMode;
}
__forceinline void SetStencil(unsigned int mode, unsigned int reference) {
    if (DAT_1420cfc90 == mode && DAT_1420cfc94 == reference)
        return;
    DAT_1420cfc90 = mode;
    DAT_1420cfc94 = reference;
    DAT_1420cfc00 |= kStencilMode;
}
__forceinline void SetCullMode(unsigned int mode) { Set(DAT_1420cfc9c, mode, DAT_1420cfc00, kCullMode); }
__forceinline void SetAlphaBlendMode(unsigned int mode) { Set(DAT_1420cfca8, mode, DAT_1420cfc00, kAlphaBlend); }
__forceinline void SetAlphaBlendWriteMode(unsigned int mode) { Set(DAT_1420cfcb0, mode, DAT_1420cfc00, kAlphaBlend); }
__forceinline void SetAlphaToCoverage(unsigned int mode) { Set(DAT_1420cfcac, mode, DAT_1420cfc00, kAlphaBlend); }
__forceinline void SetDepthBiasMode(unsigned int mode) { Set(DAT_1420cfca0, mode, DAT_1420cfc00, kDepthBias); }
__forceinline void SetAlphaTest(bool isOn) { Set<unsigned char>(DAT_1420cfcb4, isOn, DAT_1420cfc00, kAlphaTest); }
__forceinline void SetAlphaTestReference(float value) { Set(DAT_1420cfcb8, value, DAT_1420cfc00, kAlphaTestReference); }
__forceinline void SetAddressMode(int slot, unsigned int mode) { Set(DAT_1420cfcbc[slot], mode, DAT_1420cfc08, 1u << slot); }
__forceinline void SetFilterMode(int slot, unsigned int mode) { Set(DAT_1420cfcfc[slot], mode, DAT_1420cfc08, 1u << slot); }
__forceinline bool SetTexture(int slot, unsigned long long view) { return Set(DAT_1420cfd40[slot], view, DAT_1420cfc04, 1u << slot); }

// A constant buffer of a shader and where its memory is while the engine fills it.
struct ConstantGroup {
    void* buffer;  // 00  ID3D11Buffer
    void* data;    // 08
};
static_assert(offsetof(ConstantGroup, data) == 0x08, "ConstantGroup layout");

struct MappedResource {  // D3D11_MAPPED_SUBRESOURCE
    void* data;
    unsigned int rowPitch, depthPitch;
};
static_assert(sizeof(MappedResource) == 0x10, "D3D11_MAPPED_SUBRESOURCE layout");

constexpr unsigned int kWriteDiscard = 4;  // D3D11_MAP

template <class Function> __forceinline Function ContextMethod(void* ID3D11DeviceContext_vtbl::*slot) {
    return (Function)((*(ID3D11DeviceContext_vtbl**)DAT_143331f30)->*slot);
}

__forceinline void Map(ConstantGroup* group) {
    typedef int (*MapFunction)(void*, void*, unsigned int, unsigned int, unsigned int, MappedResource*);
    if (!group->buffer)
        return;
    MappedResource mapped;
    ContextMethod<MapFunction>(&ID3D11DeviceContext_vtbl::Map)(DAT_143331f30, group->buffer, 0, kWriteDiscard, 0, &mapped);
    group->data = mapped.data;
}

__forceinline void Unmap(const ConstantGroup* group) {
    typedef void (*UnmapFunction)(void*, void*, unsigned int);
    if (group->buffer)
        ContextMethod<UnmapFunction>(&ID3D11DeviceContext_vtbl::Unmap)(DAT_143331f30, group->buffer, 0);
}

typedef void (*SetBuffersFunction)(void*, unsigned int, unsigned int, void**);
__forceinline void SetVertexConstants(unsigned int slot, ConstantGroup* group) {
    ContextMethod<SetBuffersFunction>(&ID3D11DeviceContext_vtbl::VSSetConstantBuffers)(DAT_143331f30, slot, 1, &group->buffer);
}
__forceinline void SetPixelConstants(unsigned int slot, ConstantGroup* group) {
    ContextMethod<SetBuffersFunction>(&ID3D11DeviceContext_vtbl::PSSetConstantBuffers)(DAT_143331f30, slot, 1, &group->buffer);
}

}  // namespace renderstate
