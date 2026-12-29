// name: Run  // src: GUESS (confidence: low) (calls a setup helper then a loader with flag 1 using own fields; the entry point is a guess)
// sub_140e45e30: calls sub_140e3ccc0(a1), then returns sub_140e3c730(a1, a2, a3, 1, a1[+0x38], a1[+0x30]).
#include "types/GFxStyledText.h"
struct Opaque_140e45e30_param3;

// Opaque_140e45e30_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e45e30_param2;

extern "C" void Reset_3ccc0(void* self);  // 140e3ccc0
extern "C" long long Scaleform_Render_Text_StyledText_AppendString(void* self, void* text, unsigned long long textLen, int p4, void* format, const void* paraFormat);  // 140e3c730

extern "C" long long sub_140e45e30(GFxStyledText* self, Opaque_140e45e30_param2* param2 /* src: GUESS (low) */, Opaque_140e45e30_param3* param3 /* src: GUESS (low) */) {
    Reset_3ccc0(self);
    // +0x30 is typed int32_t in the header but read as a full pointer here, so keep the raw access
    return Scaleform_Render_Text_StyledText_AppendString(self, param2, (unsigned long long)param3, 1, (self->pDefaultTextFormat), self->pDefaultParagraphFormat);
}
