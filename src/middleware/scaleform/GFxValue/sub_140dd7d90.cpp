// name: GFxButtonCharacter::GetBoundsOfState  // src: SCALEFORM_SDK (slot of a matched vtable 0.503; declared GRect<float> GFxButtonCharacter::GetBoundsOfState(GMatrix2D const &,GFxButtonCharacter::ButtonState)const)
// The rectangle around everything that the button shows in one of its states. It is empty if there is nothing.
#include "gfx_button.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

enum ButtonState : int { kStateUp,
                         kStateOver,
                         kStateDown,
                         kStateHitTest };  // GFxButtonCharacter::ButtonState

static __forceinline bool IsShownIn(const gfx::ButtonRecord& record, int state) {
    switch (state) {
    case kStateHitTest:
        return (record.flags & gfx::ButtonRecord::kHitTest) != 0;
    case kStateDown:
        return (record.flags & gfx::ButtonRecord::kDown) != 0;
    case kStateOver:
        return (record.flags & gfx::ButtonRecord::kOver) != 0;
    case kStateUp:
        return (record.flags & gfx::ButtonRecord::kUp) != 0;
    default:
        return false;
    }
}

extern "C" gfx::Rect* sub_140dd7d90(gfx::Button* self, gfx::Rect* bounds, const void* matrix, int state) {
    *bounds = {};
    for (unsigned i = 0; i < self->def->numRecords; ++i) {
        if (!IsShownIn(self->def->records[i], state))
            continue;
        const gfx::Rect part = self->BoundsOfRecord(matrix, i);
        if (gfx::IsEmpty(part))
            continue;
        if (gfx::IsEmpty(*bounds))
            *bounds = part;
        else
            gfx::Join(bounds, part);
    }
    return bounds;
}
