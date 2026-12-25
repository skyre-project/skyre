// name: GFxMovieRoot::UpdateViewAndPerspective  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837; declared void GFxMovieRoot::UpdateViewAndPerspective(void))
// Computes how the renderer sees the characters of the movie in 3D space, and then lets every level of the movie do the same.
#include <stddef.h>
#include "gfx_object.h"
#include "gfx_state.h"

namespace {
struct Matrix3D {  // GMatrix3D
    float m[4][4];  // 00
};
struct Renderer {  // GRenderer
    const void** vtbl;  // 00
    __forceinline void MakeViewAndPersp3D(const gfx::Rect* frame, Matrix3D* view, Matrix3D* perspective, float fieldOfView, bool invertsY) {
        ((void (*)(Renderer*, const gfx::Rect*, Matrix3D*, Matrix3D*, float, bool))vtbl[0x18])(this, frame, view, perspective, fieldOfView, invertsY);
    }
};
struct RenderConfig {  // GFxRenderConfig
    char unk00[0x18];                   // 00
    Renderer* renderer;                 // 18
};
struct LevelMovie {  // GFxSprite
    const void** vtbl;  // 00
    __forceinline void UpdateViewAndPerspective() { ((void (*)(LevelMovie*))vtbl[0x03])(this); }
};
struct Level {  // GFxMovieRoot::LevelInfo
    int number;                         // 00
    LevelMovie* movie;                  // 08
};
struct MovieRoot {  // GFxMovieRoot
    char unk000[0x10];                  // 000
    gfx::StateBag stateBag;             // 010
    char unk018[0x20];                  // 018
    GMemoryHeap* heap;                  // 038
    Level* levels;                      // 040
    size_t numLevels;                   // 048
    char unk050[0x78];                  // 050
    gfx::Rect visibleFrame;             // 0C8
    char unk0D8[0x28];                  // 0D8
    Matrix3D* perspective;              // 100
    Matrix3D* view;                     // 108
    char unk110[0x28];                  // 110
    float fieldOfView;                  // 138
};
static_assert(offsetof(MovieRoot, heap) == 0x38 && offsetof(MovieRoot, visibleFrame) == 0xC8 && offsetof(MovieRoot, fieldOfView) == 0x138,
              "GFxMovieRoot layout");
}  // namespace

extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: GRefCountImpl::AddRef
extern "C" void NiMatrix4_SetIdentity(Matrix3D* matrix);  // 140d02350: Identity

static __forceinline Matrix3D* CreateMatrix(GMemoryHeap* heap) {
    auto* matrix = (Matrix3D*)gfx::AllocateIn(heap, sizeof(Matrix3D));
    if (!matrix)
        return nullptr;
    NiMatrix4_SetIdentity(matrix);
    return matrix;
}

// The caller has to release the renderer.
static __forceinline Renderer* GetRenderer(MovieRoot* self) {
    auto* config = (RenderConfig*)self->stateBag.GetStateAddRef(gfx::kStateRenderConfig);
    if (!config)
        return nullptr;
    Renderer* renderer = config->renderer;
    if (renderer)
        RefCountImpl_AddRef(renderer);
    RefCountImpl_Release(config);
    return renderer;
}

static __forceinline bool HasRenderer(MovieRoot* self) {
    Renderer* renderer = GetRenderer(self);
    gfx::ReleaseShared(renderer);
    return renderer != nullptr;
}

extern "C" void sub_140d54a70(MovieRoot* self) {
    if (!self->view)
        self->view = CreateMatrix(self->heap);
    if (!self->perspective)
        self->perspective = CreateMatrix(self->heap);
    if (HasRenderer(self)) {
        Renderer* renderer = GetRenderer(self);
        renderer->MakeViewAndPersp3D(&self->visibleFrame, self->view, self->perspective, self->fieldOfView, false);
        RefCountImpl_Release(renderer);
    }
    for (unsigned i = 0; i < self->numLevels; ++i) {
        if (LevelMovie* movie = self->levels[i].movie)
            movie->UpdateViewAndPerspective();
    }
}
