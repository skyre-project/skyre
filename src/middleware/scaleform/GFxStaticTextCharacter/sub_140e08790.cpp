// name: GFxStaticTextCharacter::AdvanceFrame  // src: SCALEFORM_SDK (GFxCharacter::AdvanceFrame(bool nextFrame, Float framePos) of the GFx 3.3.94 headers, slot 31 of GFxStaticTextCharacter 141a3c9a0 (slot 29 is GFxStaticTextCharacter::Display))
// sub_140e08790: remembers whether this frame advance moves to the next frame (the "next frame" flag of the text).
// Virtual (slot 31 of GFxStaticTextCharacter, vtable 141a3c9a0 = slot 44 counted from 141a3c938); runs every frame for
// static text on the stage of a playing movie (most Skyrim menus).
#include "types/GFxStaticTextCharacter.h"

namespace {
const unsigned char kFlagNextFrame = 2;  // Flags_NextFrame (the GFx headers)
}  // namespace

extern "C" void sub_140e08790(GFxStaticTextCharacter* self, bool nextFrame, float framePos) {
    (void)framePos;
    if (nextFrame)
        self->Flags |= kFlagNextFrame;
    else
        self->Flags &= (unsigned char)~kFlagNextFrame;
}
