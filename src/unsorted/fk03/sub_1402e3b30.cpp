// name: TESForm_SetFlag00100000IfNotCell  // src: GUESS (confidence: low) (what the code does; see the comment below)
// TESForm::SetFlag00100000IfNotCell — sets or clears formFlags bit 0x100000 when formType != 0x3E
#include "types/TESForm.h"
#include <stdint.h>

extern "C" void sub_1402e3b30(TESForm* self, bool set) {
    char* cell = (((char*)self)[0x1a] == 0x3e) ? ((char*)self) : nullptr;
    if (!cell) {
        uint32_t flags = self->formFlags;
        if (set) {
            flags |= 0x100000u;
        } else {
            flags &= ~0x100000u;
        }
        self->formFlags = flags;
    }
}
