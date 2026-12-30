// name: Menu::UpdateStateTag  // src: GUESS (confidence: low) (sets state index 0/1/2 at self+0x60, swaps per-state tag and cached handle, stores 0.1f triple)
// Reconstructed: state-switch update on a1 (flag-driven tag/handle reset, then sub_1416091b0 or 0.1f triple store).
#include "types/UI_Text2.h"
#include "types/Struct_141609050.h"

namespace {
// Struct_1416095b0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416095b0_unk68 {
    unsigned char _pad_0[0xA4];
    unsigned int colorGreen;                 // A4  src: GUESS (low)
    unsigned int colorBlue;                 // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1416095b0_unk68) == 0xAC, "Struct_1416095b0_unk68 layout");
}

namespace {
// Struct_1416095b0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416095b0_sub {
    unsigned char _pad_0[0xA0];
    unsigned int colorRed;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1416095b0_sub) == 0xA8, "Struct_1416095b0_sub layout");
}

namespace {
// Struct_1416095b0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416095b0_state {
    unsigned char _pad_0[0x98];
    int unk98;  // 98
    unsigned char _pad_9C[0x3C];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1416095b0_state) == 0xE0, "Struct_1416095b0_state layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void SetColorFromPackedARGB(void* self, unsigned int v);  // 1416091b0

extern "C" void sub_1416095b0(Struct_141609050* menu /* src: GUESS (low) */, bool useFirst /* src: GUESS (low) */) {
    Struct_141609050* self = menu;
    UI_Text2* state = self->labelText;  // src: GUESS (medium) holds per-state record
    if (self->unk09) {
        if (useFirst) {
            int tagA = self->unk90;  // src: GUESS (low) tag value
            self->buttonState = 1;
            // Tag changed: release the cached handle before storing the new tag.
            if ((int)state->textColor != tagA) {
                void* handle = state->debugText;  // src: GUESS (medium) cached handle
                if (handle) GRefCountNTSImpl_Release(handle);
                state->debugText = 0;
                state->textColor = tagA;
            }
            if (self->background) {
                SetColorFromPackedARGB(self, self->unk98);
            }
        } else {
            int tagB = self->normalTextColor;  // src: GUESS (low) tag value
            self->buttonState = 0;
            // Tag changed: release the cached handle before storing the new tag.
            if ((int)state->textColor != tagB) {
                void* handle = state->debugText;  // src: GUESS (medium) cached handle
                if (handle) GRefCountNTSImpl_Release(handle);
                state->debugText = 0;
                state->textColor = tagB;
            }
            if (self->background) {
                SetColorFromPackedARGB(self, self->normalBackgroundColor);
            }
        }
    } else {
        self->buttonState = 2;
        // Fixed sentinel tag for state 2; same release-then-store as above.
        if ((int)state->textColor != 0x61a0a0a0) {
            void* handle = state->debugText;  // src: GUESS (medium) cached handle
            if (handle) GRefCountNTSImpl_Release(handle);
            state->debugText = 0;
            state->textColor = 0x61a0a0a0;
        }
        Struct_1416095b0_sub* sub = (Struct_1416095b0_sub*)self->background;  // src: GUESS (medium) sub-object receiving 0.1f values
        // 0x3dcccccd is the IEEE-754 bit pattern of 0.1f.
        if (sub) {
            sub->colorRed = 0x3dcccccd;
            ((Struct_1416095b0_unk68*)self->background)->colorGreen = 0x3dcccccd;
            ((Struct_1416095b0_unk68*)self->background)->colorBlue = 0x3dcccccd;
        }
    }
}
