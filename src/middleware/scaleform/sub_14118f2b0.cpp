// name: ReleaseTargets_14118f2b0  // src: GUESS (confidence: medium) (calls Release of eight COM objects of Direct3D and sets them to null)
// Gives back the Direct3D objects of a texture of the renderer: the texture, its view, and three pairs for the targets that are drawn to.
#include <stddef.h>

namespace {
struct ComObject {  // IUnknown
    void** vtbl;  // 00

    __forceinline void Release() { ((unsigned long (*)(ComObject*))vtbl[2])(this); }
};
constexpr int kNumTargets = 3;

struct Texture {
    char unk00[0x70];                     // 00
    ComObject* texture;                   // 70
    ComObject* view;                      // 78
    char unk80[0x30];                     // 80
    ComObject* targets[kNumTargets];      // B0
    ComObject* targetViews[kNumTargets];  // C8  there is one for every target
};
static_assert(offsetof(Texture, texture) == 0x70 && offsetof(Texture, targets) == 0xB0 && offsetof(Texture, targetViews) == 0xC8, "layout");
}  // namespace

extern "C" void sub_14118f2b0(Texture* self) {
    if (self->texture) {
        self->texture->Release();
        self->texture = nullptr;
    }
    if (self->view) {
        self->view->Release();
        self->view = nullptr;
    }
    for (int i = 0; i < kNumTargets; ++i) {
        if (!self->targets[i])
            continue;
        self->targets[i]->Release();
        ComObject* view = self->targetViews[i];
        self->targets[i] = nullptr;
        view->Release();
        self->targetViews[i] = nullptr;
    }
}
