// name: UI_Text2::sub_141608ae0  // src: GUESS (confidence: medium) (clears a held pointer when its flag byte is set)
#include <windows.h>

// Opaque_141608ae0_heldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608ae0_heldPtr;

namespace {
// Struct_141608ae0_bytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of UI_Text2 at the same offsets
struct Struct_141608ae0_bytes {
    unsigned char _pad_0[0xD8];
    void* debugText;                        // D8  src: GUESS (medium)
    char isUpperCase;                         // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_141608ae0_bytes) == 0xE8, "Struct_141608ae0_bytes layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void sub_141608ae0(Struct_141608ae0_bytes* self);
extern "C" void sub_141608ae0(Struct_141608ae0_bytes* self) {
    Struct_141608ae0_bytes* bytes = self;  // src: GUESS (medium) (byte view of self for raw offsets)
    if (bytes->isUpperCase) {
        // Release the held pointer only when the flag at 0xE0 is set.
        Opaque_141608ae0_heldPtr* heldPtr = (Opaque_141608ae0_heldPtr*)bytes->debugText;  // src: GUESS (medium) (pointer stored at 0xD8)
        if (heldPtr)
            GRefCountNTSImpl_Release(heldPtr);
        bytes->debugText = 0;
        bytes->isUpperCase = 0;
    }
}
