// name: Menu::SetMode  // src: GUESS (confidence: low) (writes mode byte at +0xe0 only on change, releases cached object at +0xd8)
// sub_1415f5170 -- set mode byte at +0xe0; when it changes, release cached object at +0xd8
#include "types/UI_Text.h"

namespace {
// Struct_1415f5170_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5170_self {
    unsigned char _pad_0[0xD8];
    void* unkD8;                        // D8
    char unkE0;                         // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415f5170_self) == 0xE8, "Struct_1415f5170_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" void sub_1415f5170(UI_Text* self, char mode /* src: GUESS (medium) */) {
    // Only swap the cached object when the mode actually changes.
    if ((char)self->isUpperCase != mode) {
        if (self->debugText) GRefCountNTSImpl_Release(self->debugText);
        self->debugText = 0;
        self->isUpperCase = mode;
    }
}
