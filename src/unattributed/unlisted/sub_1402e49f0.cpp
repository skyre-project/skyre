// name: TESForm::SetFlag8000  // src: GUESS (confidence: low) (sets or clears bit 0x8000 in formFlags; purpose of the bit unknown, callers are data-handler form-cr)
// sub_1402e49f0 - TESForm: set or clear form flag 0x8000 (formFlags at +0x10).
#include "types/TESForm.h"
extern "C" void sub_1402e49f0(TESForm* self, char set) {
    uint32_t flags = self->formFlags;  // src: GUESS (high)
    self->formFlags = set ? (flags | 0x8000u) : (flags & 0xFFFF7FFFu);
}
