// name: GTexture::CallHandlers  // src: GUESS (confidence: medium) (callers are GTextureD3D1x init, view creation and destruction; twin of GTexture::CallHandlers at 1411a4490)
// Tells everybody who uses the render target what has happened to it.
#include "gfx_change_handlers.h"

extern "C" void sub_1411a45a0(gfx::ChangeSource* self, gfx::ChangeHandler::EventType event) {
    constexpr int kGetRenderer = 6;
    auto* renderer = (*(GRenderer * (***)(gfx::ChangeSource*)) self)[kGetRenderer](self);
    self->CallHandlers(renderer, event);
}
