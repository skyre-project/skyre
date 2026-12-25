// name: GTextureD3D11 YUV texture destructor  // src: GUESS (confidence: medium) (GTextureD3D11 is a class name of SCALEFORM_SDK GRendererD3D11.h; a texture of 0xE0 bytes whose three planes, Y, U and V, each have a D3D11 texture and its view; its deleting destructor is sub_141187f40)
// sub_141187ad0: Lets go of the texture and view of each of the three planes: with a renderer they go into its list of objects to
// release later (the render thread does that), without one they are released now. Then the GTextureD3D11 part goes (sub_141187a20).
#include "gfx_array.h"
#include <windows.h>

extern "C" void GArrayDataBase_Reserve_8_8f4b0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 14118f4b0: Reserve

namespace {

struct D3DObject {  // IUnknown of a D3D11 object; src: SHAPE
    void** vtbl;  // 00  [2] Release
    __forceinline void Release() { ((unsigned long (*)(D3DObject*))vtbl[2])(this); }
};

struct Renderer {  // GRendererD3D11 as this function uses it; src: SHAPE (the same fields as sub_141187fa0)
    char unk000[0x798];                 // 000
    gfx::ArrayData waiting;             // 798  objects to release on the render thread
    CRITICAL_SECTION lock;              // 7B0
};
static_assert(offsetof(Renderer, waiting) == 0x798 && offsetof(Renderer, lock) == 0x7B0, "layout");

constexpr int kPlanes = 3;  // Y, U, V
struct YuvTexture {  // src: SHAPE
    const void* vtbl;                   // 00
    char unk08[0x60];                   // 08  GTextureD3D11
    Renderer* renderer;                 // 68
    char unk70[0x40];                   // 70
    D3DObject* planeTextures[kPlanes];  // B0
    D3DObject* planeViews[kPlanes];     // C8
};
static_assert(offsetof(YuvTexture, planeTextures) == 0xB0 && sizeof(YuvTexture) == 0xE0, "layout");

// sub_141187fa0, inlined
__forceinline void ReleaseLater(Renderer* renderer, D3DObject* object) {
    EnterCriticalSection(&renderer->lock);
    gfx::AppendItem(&renderer->waiting, object, GArrayDataBase_Reserve_8_8f4b0);
    LeaveCriticalSection(&renderer->lock);
}

}  // namespace

extern "C" const void* const vtbl_141ab76a0[];
extern "C" void GTextureD3D1x_dtor(void* self);  // 141187a20: ~GTextureD3D11

extern "C" void sub_141187ad0(YuvTexture* self) {
    self->vtbl = vtbl_141ab76a0;
    for (int plane = 0; plane < kPlanes; ++plane) {
        D3DObject* const texture = self->planeTextures[plane];
        if (!texture)
            continue;
        if (Renderer* const renderer = self->renderer) {
            ReleaseLater(renderer, texture);
            if (D3DObject* const view = self->planeViews[plane])
                ReleaseLater(renderer, view);
        } else {
            texture->Release();
            self->planeViews[plane]->Release();
        }
    }
    GTextureD3D1x_dtor(self);
}
