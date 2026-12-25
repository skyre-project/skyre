// name: ButtonEvent::Init  // src: GUESS (confidence: medium) (sets device, button id, value and time held and an empty user event)
// sub_140cfb060: stores 4 fields into *this, then returns sub_140eb11e0(this+0x18, sub_14017eed0()).
#include "types/ButtonEvent.h"
// Opaque_140cfb060_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfb060_v6;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

extern "C" char** sub_140cfb060(ButtonEvent* self, int a2, int a3, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    self->heldDownSecs = value1;
    self->value = value0;
    self->device = a2;
    self->idCode = a3;
    Opaque_140cfb060_v6** v6 = (Opaque_140cfb060_v6**)InputEvent_QUserEvent_7eed0();
    return BSFixedString_assign_b11e0((char**)&self->userEvent, (char**)v6);
}
