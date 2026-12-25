// name: BSScaleformRenderer::ReleaseResources_14118ec60  // src: GUESS (confidence: medium) (the function at 14118c300 makes these Direct3D objects and calls this one if it fails)
// Releases all objects of Direct3D that the renderer of the user interface has made.
#include <stddef.h>
#include <unknwn.h>

namespace {
struct UiRenderer {  // src: GUESS (confidence: medium) (the offsets are from 14118c300, the kinds of objects are not known)
    char unk000[0xE8];                  // 000
    IUnknown* unk0E8[6];                // 0E8
    char unk118[0x30];                  // 118
    IUnknown* unk148[12];               // 148
    char unk1A8[0x10];                  // 1A8
    IUnknown* unk1B8;                   // 1B8
    char unk1C0[0x80];                  // 1C0
    IUnknown* unk240[19];               // 240
    char unk2D8[0xD8];                  // 2D8
    IUnknown* unk3B0;                   // 3B0
    IUnknown* unk3B8[4];                // 3B8
    IUnknown* unk3D8[8];                // 3D8
    char unk418[0x40];                  // 418
    IUnknown* unk458;                   // 458
    IUnknown* unk460;                   // 460
    IUnknown* unk468;                   // 468
    IUnknown* unk470;                   // 470
    IUnknown* unk478;                   // 478
    IUnknown* unk480;                   // 480
    IUnknown* unk488;                   // 488
};
static_assert(offsetof(UiRenderer, unk240) == 0x240 && offsetof(UiRenderer, unk3B8) == 0x3B8 && offsetof(UiRenderer, unk488) == 0x488, "layout");
}  // namespace

static __forceinline void Release(IUnknown*& object) {
    if (object)
        object->Release();
    object = nullptr;
}

template <int kCount>
static __forceinline void Release(IUnknown* (&objects)[kCount]) {
    for (IUnknown*& object : objects)
        Release(object);
}

extern "C" void sub_14118ec60(UiRenderer* self) {
    Release(self->unk0E8);
    Release(self->unk148);
    Release(self->unk240);
    Release(self->unk3D8);
    Release(self->unk3B8);
    Release(self->unk1B8);
    Release(self->unk3B0);
    Release(self->unk458);
    Release(self->unk460);
    Release(self->unk488);
    Release(self->unk480);
    Release(self->unk478);
    Release(self->unk470);
    Release(self->unk468);
}
