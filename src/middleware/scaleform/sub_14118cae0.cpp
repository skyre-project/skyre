// name: BSScaleformTexture::InitTexture  // src: GUESS (confidence: medium) (slot of the texture's vtable with GTexture::InitTexture's parameters: makes the Direct3D texture from an image)
// Makes the texture from an image. Colours without opacity are converted first; an image with opacity only gets its smaller levels here.
#include <d3d11.h>
#include <stddef.h>
#include <string.h>
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
enum ImageFormat {  // GImageBase::ImageFormat
    kImageARGB8888 = 1,
    kImageRGB888 = 2,
    kImageA8 = 9,
    kImageDXT1 = 10,
    kImageDXT3 = 11,
    kImageDXT5 = 12,
};
struct ImageBase {  // GImageBase
    ImageFormat format;                 // 00
    unsigned width;                     // 04
    unsigned height;                    // 08
    unsigned pitch;                     // 0C
    unsigned char* data;                // 10
    unsigned dataSize;                  // 18
    unsigned numLevels;                 // 1C
    char colorMap[0x18];                // 20
};
struct Image {  // GImage
    const void* vtbl;                   // 00
    int refCount;                       // 08
    char unk0C[4];                      // 0C
    ImageBase base;                     // 10
};
static_assert(sizeof(Image) == 0x48, "GImage layout");

struct Renderer {  // BSScaleformRenderer
    char unk00[0x490];                  // 00
    ID3D11Device* device;               // 490
    ID3D11DeviceContext* context;       // 498
};
struct Texture {
    char unk00[0x38];                   // 00
    D3D11_TEXTURE2D_DESC desc;          // 38
    char unk64[4];                      // 64
    Renderer* renderer;                 // 68
    ID3D11Texture2D* texture;           // 70
    ID3D11ShaderResourceView* view;     // 78
};
static_assert(offsetof(Texture, renderer) == 0x68 && offsetof(Texture, view) == 0x78, "layout");

enum ChangeEvent { kDataChange = 0 };  // GTexture::ChangeHandler::EventType
}  // namespace

extern "C" Image* GImage_ctor(Image* self, ImageFormat format, unsigned width, unsigned height);  // 140e696f0: GImage::GImage
extern "C" Image* GImage_CreateImage(ImageFormat format, unsigned width, unsigned height, GMemoryHeap* heap);  // 140e6a2d0: GImage::CreateImage
extern "C" const void* GImageBase_GetMipMapLevelData(const ImageBase* self, unsigned level, unsigned* width, unsigned* height, int* pitch);  // 140e6a4f0: GetMipMapLevelData
extern "C" void GTexture_CallHandlers_a45a0(Texture* self, ChangeEvent event);  // 1411a45a0: tells all users of the texture

static __forceinline bool GetTextureFormat(ImageFormat format, DXGI_FORMAT* result) {
    switch (format) {
    case kImageARGB8888:
    case kImageRGB888: *result = DXGI_FORMAT_R8G8B8A8_UNORM; return true;
    case kImageA8: *result = DXGI_FORMAT_A8_UNORM; return true;
    case kImageDXT1: *result = DXGI_FORMAT_BC1_UNORM; return true;
    case kImageDXT3: *result = DXGI_FORMAT_BC2_UNORM; return true;
    case kImageDXT5: *result = DXGI_FORMAT_BC3_UNORM; return true;
    }
    return false;
}
static __forceinline bool IsCompressed(const ImageBase* image) { return image->format >= kImageDXT1 && image->format <= kImageDXT5; }

static __forceinline unsigned CountLevels(unsigned width, unsigned height) {
    unsigned numLevels = 1;
    while (width > 1 || height > 1) {
        width >>= 1;
        height >>= 1;
        ++numLevels;
    }
    return numLevels;
}

static __forceinline Image* AddOpacity(const ImageBase* image) {
    const unsigned width = image->width;
    const unsigned height = image->height;
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(Image));
    Image* result = block ? GImage_ctor((Image*)block, kImageARGB8888, width, height) : nullptr;
    if (!result)
        return nullptr;
    for (unsigned y = 0; y < height; ++y) {
        unsigned char* target = result->base.data + result->base.pitch * y;
        const unsigned char* source = image->data + image->pitch * y;
        for (unsigned x = 0; x < width; ++x) {
            target[4 * x] = source[3 * x];
            target[4 * x + 1] = source[3 * x + 1];
            target[4 * x + 2] = source[3 * x + 2];
            target[4 * x + 3] = 0xFF;
        }
    }
    return result;
}

static __forceinline int HalfSize(int size) { return size >> 1 >= 1 ? size >> 1 : 1; }

// Each pixel becomes the average of four; the smaller picture overwrites the larger one.
static __forceinline void HalveInPlace(unsigned char* pixels, int width, int newWidth, int newHeight) {
    for (int y = 0; y < newHeight; ++y) {
        unsigned char* target = pixels + (ptrdiff_t)newWidth * y;
        const unsigned char* upper = pixels + width * (2 * y);
        const unsigned char* lower = upper + width;
        for (int x = 0; x < newWidth; ++x)
            target[x] = (upper[2 * x] + upper[2 * x + 1] + lower[2 * x] + lower[2 * x + 1]) >> 2;
    }
}

// Fills all levels of a texture with one byte per pixel from the largest one. Retail forgets to set `height': it takes what happens to be on
// the stack, so its smaller levels are right only by chance.
static __forceinline Image* FillOpacityLevels(Texture* self, const ImageBase* image, unsigned numLevels) {
    Image* copy = GImage_CreateImage(image->format, image->width, image->height, nullptr);
    unsigned char* pixels = copy->base.data;
    memcpy(pixels, image->data, image->height * image->pitch);
    int width = copy->base.width;
    int height = copy->base.height;
    for (unsigned level = 0; level < numLevels; ++level) {
        self->renderer->context->UpdateSubresource(self->texture, level, nullptr, copy->base.data, width, 0);
        if (level + 1 >= numLevels)
            break;
        const int newWidth = HalfSize(width);
        const int newHeight = HalfSize(height);
        if (2 * newWidth == width && 2 * newHeight == height)
            HalveInPlace(copy->base.data, width, newWidth, newHeight);
        width = newWidth;
        height = newHeight;
    }
    return copy;
}

static __forceinline bool CreateView(Texture* self) {
    if (self->renderer->device->CreateShaderResourceView(self->texture, nullptr, &self->view) != S_OK) {
        self->texture->Release();
        self->texture = nullptr;
        return false;
    }
    GTexture_CallHandlers_a45a0(self, kDataChange);
    return true;
}

static __forceinline bool CreateTexture(Texture* self, const D3D11_SUBRESOURCE_DATA* levels) {
    return self->renderer->device->CreateTexture2D(&self->desc, levels, &self->texture) == S_OK;
}

extern "C" bool sub_14118cae0(Texture* self, const ImageBase* image, unsigned usage) {
    if (!self->renderer || !self->renderer->device)
        return false;
    if (self->texture) {
        self->texture->Release();
        self->texture = nullptr;
    }
    if (!image || !image->data) {
        GTexture_CallHandlers_a45a0(self, kDataChange);
        return true;
    }
    if (!GetTextureFormat(image->format, &self->desc.Format))
        return false;

    const unsigned width = image->width;
    const unsigned height = image->height;
    const bool isOpacity = image->format == kImageA8;
    unsigned numLevels = image->numLevels >= 1 ? image->numLevels : 1;
    if (isOpacity && image->numLevels <= 1)
        numLevels = CountLevels(width, height);
    Image* copy = nullptr;
    if (image->format == kImageRGB888) {
        copy = AddOpacity(image);
        if (copy)
            numLevels = 1;
    }

    self->desc.ArraySize = 1;
    self->desc.Width = width;
    self->desc.MipLevels = numLevels;
    self->desc.Height = height;
    self->desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    self->desc.CPUAccessFlags = 0;
    self->desc.SampleDesc.Quality = 0;
    self->desc.Usage = D3D11_USAGE_DEFAULT;
    self->desc.SampleDesc.Count = 1;

    const ImageBase* source = copy ? &copy->base : image;
    bool isCreated;
    if (IsCompressed(image) || image->numLevels > 1) {
        D3D11_SUBRESOURCE_DATA levels[16];
        for (unsigned i = 0; i < numLevels; ++i) {
            unsigned levelWidth, levelHeight;
            int pitch;
            levels[i].pSysMem = GImageBase_GetMipMapLevelData(source, i, &levelWidth, &levelHeight, &pitch);
            levels[i].SysMemPitch = pitch;
        }
        isCreated = CreateTexture(self, levels) && CreateView(self);
    } else if (numLevels == 1) {
        D3D11_SUBRESOURCE_DATA level;
        level.pSysMem = source->data;
        level.SysMemPitch = source->pitch;
        isCreated = CreateTexture(self, &level) && CreateView(self);
    } else {
        isCreated = CreateTexture(self, nullptr);
        if (isCreated) {
            copy = FillOpacityLevels(self, image, numLevels);
            isCreated = CreateView(self);
        }
    }
    gfx::ReleaseLocal(copy);
    return isCreated;
}
