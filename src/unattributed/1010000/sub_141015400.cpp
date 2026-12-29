// name: CopyAssign1C  // src: GUESS (confidence: low) (plain 0x1C-byte struct copy with no class context; only a caller hint from Renderer::Begin)
// The properties of the frame buffer are the first entry of the render target manager.
#include "types/BSGraphics__RenderTargetProperties.h"

extern "C" void sub_141015400(BSGraphics__RenderTargetProperties* frameBuffer /* src: GUESS (medium) */, const BSGraphics__RenderTargetProperties* properties /* src: GUESS (medium) */) {
    *frameBuffer = *properties;
}
