// BSInputEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputEvent.h
#include "types/BSInputEvent.h"
#include "types/AmiiboEvent.h"
#include "types/MotionGestureEvent.h"
namespace {
// Struct_140cf9a40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf9a40_self {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    short unk34;                        // 34
    unsigned char _pad_36[0x2];
    int unk38;  // 38
};
static_assert(sizeof(Struct_140cf9a40_self) == 0x3C, "Struct_140cf9a40_self layout");
}
extern "C" char vtbl_141a23c60[];
extern "C" char vtbl_141a23c40[];

// sub_140cf9a40  name: BSInputEvent::BSInputEvent  // src: GUESS (confidence: medium) (constructor setting vtable, null next/userEvent, idCode -1, device 2, eventType 8; exact subclass un)
// sub_140cf9a40: input-event element ctor (vector-constructed x1, stride 0x40, at DAT_143276488): next = 0,
// userEvent = 0, vtable, idCode = -1, +0x2c qword = 0, +0x34 word = 0, +0x38 = 0, device = 2 (gamepad),
// eventType = 8. (+0x28 is left untouched, as retail.)
AmiiboEvent* BSInputEvent::Construct_140cf9a40() {
    SKD_FN(140cf9a40);
    AmiiboEvent* self = (AmiiboEvent*)this;
    self->next = nullptr;
    self->userEvent.data = nullptr;
    *(void**)self = vtbl_141a23c60;
    self->idCode = -1;
    *(unsigned long long*)((Struct_140cf9a40_self*)self)->unk2C = 0;
    ((Struct_140cf9a40_self*)self)->unk34 = 0;
    ((Struct_140cf9a40_self*)self)->unk38 = 0;
    self->device = 2;
    self->eventType = 8;
    return self;
}

// sub_140cfa030  name: BSInputEvent::BSInputEvent  // src: GUESS (confidence: medium) (Sets vtable, next/userEvent links, device=3, eventType=7 defaults; constructor of input-event elemen)
// sub_140cfa030: input-event element ctor (vector-constructed x2, stride 0x38, at DAT_143276418): next = 0,
// userEvent = 0, vtable, idCode = -1, +0x28 = -1, +0x2c = 0, +0x30 byte = 0, +0x34 = 0, device = 3 (virtual
// keyboard), eventType = 7.
MotionGestureEvent* BSInputEvent::Construct_140cfa030() {
    SKD_FN(140cfa030);
    MotionGestureEvent* self = (MotionGestureEvent*)this;
    self->next = nullptr;
    self->userEvent.data = nullptr;
    *(void**)self = vtbl_141a23c40;
    *(int*)&self->idCode = -1;
    self->unk28 = -1;
    self->hand = 0;
    *(char*)&self->isPressed = 0;
    self->acceleration = 0;
    self->device = 3;
    self->eventType = 7;
    return self;
}
