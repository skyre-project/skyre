// name: TESResponse::TESResponse  // src: GUESS (confidence: high) (initialises 0x48-byte response node: emotion value 50, empty text; allocated when loading topic info responses)
// sub_1403ec8a0: initialises a 0x48-byte object, copies the value returned by sub_14017eed0 into +0x28.
#include "types/Struct_1403ec8a0.h"

// Opaque_1403ec8a0_srcValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ec8a0_srcValue;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" Struct_1403ec8a0* sub_1403ec8a0(Struct_1403ec8a0* self /* src: GUESS (medium) */) {
    self->percent = 0x32;
    self->animFaceArchType = 0;
    self->unk08 = 0;
    self->responseNumber = 0;
    self->voiceSound = 0;
    self->useEmotion = 1;
    Opaque_1403ec8a0_srcValue* srcValue = (Opaque_1403ec8a0_srcValue*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040(&self->responseText[0], srcValue);  // copy into +0x28
    self->unk30 = 0;
    self->unk38 = 0;
    self->next = 0;
    return self;  // src: GUESS (low)
}
