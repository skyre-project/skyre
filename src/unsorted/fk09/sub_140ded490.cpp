// name: fk09_ForwardInputEvent  // src: GUESS (confidence: low) (forwards event types 5/6 to sub-object at +0x10 via vtable slots 1 and 2)
// sub_140ded490: forwards input/event (type 5 or 6) to sub-object at +0x10 vfunc +0x8 or +0x10
#include "engine_slots.h"
#include "public_slots.h"
#include "types/GFxKeyboardState.h"
#include <stdint.h>

namespace {
// Struct_140ded490_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ded490_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ded490_unk00) == 0x18, "Struct_140ded490_unk00 layout");
}

// Opaque_140ded490_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ded490_a2;

// Opaque_140ded490_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ded490_a4;

// Opaque_140ded490_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ded490_a5;

namespace {
// Struct_140ded490_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ded490_sub {
    Struct_140ded490_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140ded490_sub) == 0x8, "Struct_140ded490_sub layout");
}

extern "C" void sub_140ded490(GFxKeyboardState* keyboardState, Opaque_140ded490_a2* a2, int16_t keyCode /* src: GUESS (medium) */, Opaque_140ded490_a4* a4, Opaque_140ded490_a5* a5, int eventType /* src: GUESS (medium) */) {
    Struct_140ded490_sub* sub = (Struct_140ded490_sub*)*(void**)&keyboardState->pListener;
    if (sub) {
        typedef void (*VFunc)(void*, void*, int, void*, void*, bool);
        if (eventType == 5) {
            ((void (*)(void*, void*, int, void*, void*, bool))((const GFxKeyboardListener_vtbl*)(*(void***)sub))->OnKeyDown)(sub, a2, keyCode, a4, a5, *(bool*)&keyboardState->KeyboardIndex);  // class: GUESS (confidence: medium) (read, not recorded)
        } else if (eventType == 6) {
            ((void (*)(void*, void*, int, void*, void*, bool))((const GFxKeyboardListener_vtbl*)(*(void***)sub))->OnKeyUp)(sub, a2, keyCode, a4, a5, *(bool*)&keyboardState->KeyboardIndex);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}
