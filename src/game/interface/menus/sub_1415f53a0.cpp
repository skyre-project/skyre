// name: SetValueAndReleaseHandle  // src: GUESS (confidence: low) (converts int to float, compares with self+0xa8, releases and nulls the handle at self+0xd8 only on c)
#include "types/UI_Text.h"

namespace {
// Struct_1415f53a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f53a0_self {
    unsigned char _pad_0[0xA8];
    float unkA8;  // A8
    unsigned char _pad_AC[0x2C];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_1415f53a0_self) == 0xE0, "Struct_1415f53a0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_1415f53a0(UI_Text* self /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    float newValue = value;  // src: GUESS (medium)
    // Only release the handle and store the new value when the value actually changes.
    if (newValue != self->fontSize) {
        if (self->debugText != nullptr) GRefCountNTSImpl_Release(self->debugText);
        self->debugText = 0;
        self->fontSize = newValue;
    }
}
