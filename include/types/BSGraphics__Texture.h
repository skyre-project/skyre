// BSGraphics::Texture: a texture on the graphics card; NiSourceTexture::rendererTexture points at it.
// src: COMMONLIB (names and layout); EXE: the shaders bind what is at +10 as a shader resource view.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct BSGraphics__Texture {
    void* texture;                            // 00  ID3D11Resource*: a texture of one, two or three dimensions
    void* UAV;                                // 08  ID3D11UnorderedAccessView*
    void* resourceView;                       // 10  ID3D11ShaderResourceView*
    uint16_t height;                          // 18
    uint16_t width;                           // 1A
    uint8_t mips;                             // 1C
    uint8_t format;                           // 1D
    uint16_t unk1E;                           // 1E
    uint32_t refCount;                        // 20
    uint32_t pad24;                           // 24
};
static_assert(sizeof(BSGraphics__Texture) == 0x28, "BSGraphics::Texture layout");
static_assert(offsetof(BSGraphics__Texture, resourceView) == 0x10, "BSGraphics::Texture layout");
static_assert(offsetof(BSGraphics__Texture, refCount) == 0x20, "BSGraphics::Texture layout");
