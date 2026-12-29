#pragma once
// BSGraphics::RenderTargetProperties: size and format of one render target.  // src: COMMONLIB
struct BSGraphics__RenderTargetProperties {
    unsigned int width;              // 00  // src: COMMONLIB
    unsigned int height;             // 04  // src: COMMONLIB
    unsigned int format;             // 08  // src: COMMONLIB (DXGI_FORMAT)
    bool copyable;                   // 0C  // src: COMMONLIB
    bool supportUnorderedAccess;     // 0D  // src: COMMONLIB
    bool allowMipGeneration;         // 0E  // src: COMMONLIB
    int mipLevel;                    // 10  // src: COMMONLIB
    unsigned int textureTarget;      // 14  // src: COMMONLIB
    unsigned int unk18;              // 18
};
static_assert(sizeof(BSGraphics__RenderTargetProperties) == 0x1C, "RenderTargetProperties size");
