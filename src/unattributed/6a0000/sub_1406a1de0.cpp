// name: SetRefrEnabledStateByID  // src: GUESS (confidence: low) (looks up a form by ID, checks type byte 0x3E, toggles flag bit 0x10000000 and sets a state byte or f)
// Reconstruct sub_1406a1de0
#include <stdint.h>
#include "global_names.h"
#include "types/TESForm.h"
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860

extern "C" float DAT_1420adbe0;

extern "C" void sub_1406a1de0(unsigned int key /* src: GUESS (medium) */, bool enable /* src: GUESS (medium) */) {
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    if (!form) {
        return;
    }
    // Only entries whose type byte at +0x1A is 0x3E are valid targets.
    char* target = (*(unsigned char*)&form->formType == 0x3E) ? (char*)form : nullptr;  // src: GUESS (medium)
    if (!target) {
        return;
    }
    if (enable) {
        *reinterpret_cast<unsigned char*>(target + 0x278) = 2;
    } else {
        *reinterpret_cast<float*>(target + 0x110) = fSubtitleSpeechDelay;
    }
    unsigned int flags = *reinterpret_cast<unsigned int*>(target + 0xE8);  // src: GUESS (low)
    if (enable) {
        *reinterpret_cast<unsigned int*>(target + 0xE8) = flags | 0x10000000u;
    } else {
        *reinterpret_cast<unsigned int*>(target + 0xE8) = flags & ~0x10000000u;
    }
}
