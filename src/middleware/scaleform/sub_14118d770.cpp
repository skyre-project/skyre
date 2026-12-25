// name: D3D1xTexture::LockLevel  // src: GUESS (confidence: medium) (maps a mip level of the texture for writing and returns its size, data and row length)
// Gives the program access to the pixels of one level of the texture.
#include <stddef.h>

namespace {
struct MappedSubresource {  // D3D11_MAPPED_SUBRESOURCE
    void* data;                         // 00
    unsigned rowPitch;                  // 08
    unsigned depthPitch;                // 0C
};
enum MapType { kMapWrite = 2,
               kMapWriteDiscard = 4 };  // D3D11_MAP

struct DeviceContext {  // ID3D11DeviceContext; the methods before Map have nothing to do with us
    void** vtbl;  // 00

    __forceinline void Map(void* resource, unsigned subresource, MapType type, unsigned flags, MappedSubresource* mapped) {
        constexpr int kSlot = 14;
        ((long (*)(DeviceContext*, void*, unsigned, MapType, unsigned, MappedSubresource*))vtbl[kSlot])(this, resource, subresource, type,
                                                                                                        flags, mapped);
    }
};

struct Renderer {
    char unk000[0x498];                 // 000
    DeviceContext* context;             // 498
};
struct Texture {
    char unk00[0x38];                   // 00
    int width;                          // 38
    int height;                         // 3C
    char unk40[0x28];                   // 40
    Renderer* renderer;                 // 68
    void* texture;                      // 70  ID3D11Texture2D
};
static_assert(offsetof(Renderer, context) == 0x498 && offsetof(Texture, width) == 0x38, "layout");
static_assert(offsetof(Texture, renderer) == 0x68 && offsetof(Texture, texture) == 0x70, "layout");

struct LockedImage {
    int width;                          // 00
    int height;                         // 04
    void* data;                         // 08
    unsigned pitch;                     // 10
};
static_assert(offsetof(LockedImage, data) == 0x08 && offsetof(LockedImage, pitch) == 0x10, "layout");
constexpr int kKeepContent = 1;  // src: GUESS (confidence: medium)
}  // namespace

static __forceinline int NextLevel(int size) { return size >> 1 > 1 ? size >> 1 : 1; }

extern "C" int sub_14118d770(Texture* self, int level, void*, LockedImage* image, int flags) {
    int width = self->width;
    int height = self->height;
    for (int i = 0; i < level; ++i) {
        height = NextLevel(height);
        width = NextLevel(width);
    }
    MappedSubresource mapped;
    self->renderer->context->Map(self->texture, level, (flags & kKeepContent) ? kMapWrite : kMapWriteDiscard, 0, &mapped);
    image->data = mapped.data;
    image->width = width;
    image->pitch = mapped.rowPitch;
    image->height = height;
    return 1;
}
