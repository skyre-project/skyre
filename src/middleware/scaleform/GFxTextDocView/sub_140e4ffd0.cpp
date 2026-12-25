// name: GFxTextDocView::SetText  // src: SCALEFORM_SDK (called from a matched function 0.909; declared void GFxTextDocView::SetText(char const *,unsigned __int64))
// sub_140e4ffd0 -- forwards (a, b) to sub_140e45dd0(this->+0x10, a, b), then tail-calls vfunc +0x8 with 0x106.
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>
// Opaque_140e4ffd0_eventData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e4ffd0_eventData;
// Opaque_140e4ffd0_loadEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e4ffd0_loadEvent;

extern "C" void GFxStyledText_SetText(char* self, void* a, void* b);  // 140e45dd0

extern "C" void sub_140e4ffd0(GFxTextDocView* self /* src: GUESS (high) */, Opaque_140e4ffd0_loadEvent* loadEvent /* src: GUESS (low) */, Opaque_140e4ffd0_eventData* eventData /* src: GUESS (low) */) {
    // +0x10 is a raw byte offset into the task; slot 1 takes an extra code, so the vtbl entry is not used by name.
    GFxStyledText_SetText((char*)self->pDocument, loadEvent, eventData);
    ((void (*)(GFxTextDocView*, int))self->vtbl->vf1)(self, 0x106);
}
