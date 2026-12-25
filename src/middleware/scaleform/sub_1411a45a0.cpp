// name: GRenderTarget::CallHandlers_1411a45a0  // src: GUESS (confidence: low) (the same as 1411a4490 for a class whose renderer comes from slot 6)
// Tells everybody who uses the render target what has happened to it.
#include "gfx_change_handlers.h"

extern "C" void sub_1411a45a0(gfx::ChangeSource* self, gfx::ChangeHandler::EventType event) {
    constexpr int kGetRenderer = 6;
    auto* renderer = (*(GRenderer * (***)(gfx::ChangeSource*)) self)[kGetRenderer](self);
    self->CallHandlers(renderer, event);
}
