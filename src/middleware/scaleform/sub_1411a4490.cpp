// name: GTexture::CallHandlers_1411a4490  // src: GUESS (confidence: medium) (calls slot 1 of every handler with the renderer and the event; the renderer comes from slot 2)
// Tells everybody who uses the texture what has happened to it.
#include "gfx_change_handlers.h"

extern "C" void sub_1411a4490(gfx::ChangeSource* self, gfx::ChangeHandler::EventType event) {
    constexpr int kGetRenderer = 2;
    auto* renderer = (*(GRenderer * (***)(gfx::ChangeSource*)) self)[kGetRenderer](self);
    self->CallHandlers(renderer, event);
}
