// MotionGestureEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MotionGestureEvent.h
#include "types/MotionGestureEvent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfb230_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfb230_src {
    unsigned char _pad_0[0x8];
    int device;  // 08  src: GUESS (low) (field of MotionGestureEvent)
    unsigned char _pad_C[0x14];
    int idCode;  // 20  src: GUESS (low) (field of MotionGestureEvent)
    unsigned char _pad_24[0x4];
    int unk28;                          // 28
    int hand;                          // 2C  src: GUESS (low) (field of MotionGestureEvent)
    unsigned char isPressed;                // 30  src: GUESS (low) (field of MotionGestureEvent)
    unsigned char _pad_31[0x3];
    int acceleration;  // 34  src: GUESS (low) (field of MotionGestureEvent)
};
static_assert(sizeof(Struct_140cfb230_src) == 0x38, "Struct_140cfb230_src layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_141a23c40[];

// sub_140cfa5b0  name: MotionGestureEvent::~MotionGestureEvent  // src: COMMONLIB (vtable slot 0x0: ~MotionGestureEvent() override)
MotionGestureEvent* MotionGestureEvent::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140cfa5b0);
    BSFixedString_Release(&this->userEvent);
    (*(void**)this) = InputEvent_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_140cfb230  name: MotionGestureEvent::MotionGestureEvent  // src: GUESS (confidence: medium) (stores MotionGestureEvent vtable then copies every field from src; copy-constructor shape)
// Copies the fields of src into dst and resets dst's embedded sub-object first.
MotionGestureEvent* MotionGestureEvent::Construct(char* src /* src: GUESS (medium) */) {
    SKD_FN(140cfb230);
    try {
        this->device = 7;
        this->next = nullptr;
        this->userEvent.data = nullptr;
        this->idCode = -1;
        *(char**)this = MotionGestureEvent_vftable;  // vtable pointer
        this->eventType = 7;
        this->device = ((Struct_140cfb230_src*)src)->device;
        this->idCode = ((Struct_140cfb230_src*)src)->idCode;
        this->unk28 = ((Struct_140cfb230_src*)src)->unk28;
        this->hand = ((Struct_140cfb230_src*)src)->hand;
        *(unsigned char*)&this->isPressed = ((Struct_140cfb230_src*)src)->isPressed;
        BSFixedString_assign_b11e0(&this->userEvent, src + 0x18);  // BSFixedString::operator= on userEvent
        this->acceleration = ((Struct_140cfb230_src*)src)->acceleration;
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
