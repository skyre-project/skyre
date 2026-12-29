// name: BSGraphics::RenderTargetManager::SetFrameBufferProperties  // src: GUESS (confidence: medium) (stores the 0x1C-byte size and format description in slot 0; swap chain creation and Begin call it)
// The properties of the frame buffer are the first entry of the render target manager.
#include "types/BSGraphics__RenderTargetProperties.h"

extern "C" void sub_141015400(BSGraphics__RenderTargetProperties* frameBuffer /* src: GUESS (medium) */, const BSGraphics__RenderTargetProperties* properties /* src: GUESS (medium) */) {
    *frameBuffer = *properties;
}
