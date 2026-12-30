// name: ObjectStateHandler::SetState  // src: GUESS (confidence: low) (stores state at +0x60, switches on 0/1/2, resets owner slot and handle, writes 0.1f scales)
// sub_141609050: sets state word at +0x60 and resets per-slot state; case 2 writes three 0.1f floats.
#include "types/Struct_141609050.h"
#include "types/UI_Text2.h"

namespace {
// Struct_141609050_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141609050_unk68 {
    unsigned char _pad_0[0xA0];
    unsigned int red;                 // A0  src: GUESS (low)
    unsigned int green;                 // A4  src: GUESS (low)
    unsigned int blue;                 // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_141609050_unk68) == 0xAC, "Struct_141609050_unk68 layout");
}

namespace {
// Struct_141609050_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609050_self {
    unsigned char _pad_0[0x60];
    int unk60;  // 60
    unsigned char _pad_64[0x4];
    void* unk68;                        // 68
    void* unk70;                        // 70
    unsigned char _pad_78[0x18];
    int unk90;                          // 90
    int unk94;                          // 94
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
};
static_assert(sizeof(Struct_141609050_self) == 0xA0, "Struct_141609050_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void SetColorFromPackedARGB(void*, unsigned int);  // 1416091b0

extern "C" void sub_141609050(Struct_141609050* self /* src: GUESS (high) */, int state /* src: GUESS (high) */) {
    self->buttonState = state;
    if (state == 0) {
        UI_Text2* owner = self->labelText;  // src: GUESS (medium)
        int slotValue = self->normalTextColor;  // src: GUESS (medium)
        if ((owner->textColor) != slotValue) {
            void* oldHandle = owner->debugText;  // src: GUESS (medium)
            if (oldHandle)
                GRefCountNTSImpl_Release(oldHandle);
            owner->debugText = nullptr;
            owner->textColor = slotValue;
        }
        if (self->background)
            SetColorFromPackedARGB(self, self->normalBackgroundColor);
    } else if (state == 1) {
        UI_Text2* owner = self->labelText;  // src: GUESS (medium)
        int slotValue = self->unk90;  // src: GUESS (medium)
        if ((owner->textColor) != slotValue) {
            void* oldHandle = owner->debugText;  // src: GUESS (medium)
            if (oldHandle)
                GRefCountNTSImpl_Release(oldHandle);
            owner->debugText = nullptr;
            owner->textColor = slotValue;
        }
        if (self->background)
            SetColorFromPackedARGB(self, self->unk98);
    } else if (state == 2) {
        UI_Text2* owner = self->labelText;  // src: GUESS (medium)
        if ((owner->textColor) != 0x61A0A0A0) {
            void* oldHandle = owner->debugText;  // src: GUESS (medium)
            if (oldHandle)
                GRefCountNTSImpl_Release(oldHandle);
            owner->debugText = nullptr;
            owner->textColor = 0x61A0A0A0;
        }
        // 0x3DCCCCCD is 0.1f in IEEE-754 single precision
        if (self->background) {
            ((Struct_141609050_unk68*)self->background)->red = 0x3DCCCCCD;
            ((Struct_141609050_unk68*)self->background)->green = 0x3DCCCCCD;
            ((Struct_141609050_unk68*)self->background)->blue = 0x3DCCCCCD;
        }
    }
}
