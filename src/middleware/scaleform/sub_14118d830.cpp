// name: BSScaleformTextureYUV::Map  // src: GUESS (confidence: medium) (a slot of a texture's vtable; maps three or four textures, of which the second and the third have half the size)
// Opens the textures of a video frame for writing: the brightness, the two colours in half the size, and the opacity if there is one.
// Returns their number.
#include <d3d11.h>
#include <stddef.h>

namespace {
struct MapRect {  // GTexture::MapRect
    unsigned width;                     // 00
    unsigned height;                    // 04
    void* data;                         // 08
    unsigned pitch;                     // 10
};
enum MapFlags { kKeepOld = 1 };  // GTexture::Map_KeepOld

struct Renderer {  // BSScaleformRenderer
    char unk00[0x498];                  // 00
    ID3D11DeviceContext* context;       // 498
};
struct VideoTexture {
    char unk00[0x38];                   // 00
    int width;                          // 38
    int height;                         // 3C
    char unk40[0x28];                   // 40
    Renderer* renderer;                 // 68
    ID3D11Resource* brightness;         // 70
    char unk78[0x38];                   // 78
    ID3D11Resource* otherPlanes[3];     // B0  two colours and the opacity
};
static_assert(offsetof(VideoTexture, renderer) == 0x68 && offsetof(VideoTexture, otherPlanes) == 0xB0, "layout");
}  // namespace

static __forceinline int HalfSize(int size) {
    size >>= 1;
    return size >= 1 ? size : 1;
}

extern "C" int sub_14118d830(VideoTexture* self, int level, int, MapRect* maps, int flags) {
    constexpr int kOpacity = 3;
    int width = self->width;
    int height = self->height;
    for (int i = 0; i < level; ++i) {
        height = HalfSize(height);
        width = HalfSize(width);
    }
    const int numPlanes = self->otherPlanes[kOpacity - 1] ? 4 : 3;
    const D3D11_MAP mapType = flags & kKeepOld ? D3D11_MAP_WRITE : D3D11_MAP_WRITE_DISCARD;

    D3D11_MAPPED_SUBRESOURCE mapped;
    for (int plane = 0; plane < numPlanes; ++plane) {
        ID3D11Resource* texture = plane == 0 ? self->brightness : self->otherPlanes[plane - 1];
        self->renderer->context->Map(texture, level, mapType, 0, &mapped);
        const bool isFullSize = plane == 0 || plane == kOpacity;
        maps[plane].width = isFullSize ? width : width >> 1;
        maps[plane].height = isFullSize ? height : height >> 1;
        maps[plane].data = mapped.pData;
        maps[plane].pitch = mapped.RowPitch;
    }
    return numPlanes;
}
