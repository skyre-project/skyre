// name: BSPlatform::SetDefaultStringIfEmpty  // src: GUESS (confidence: low) (returns early if slot at +0x4c0 is set, else clears and assigns a2 via sub_141328a50)
// sub_14132ae00 -- if the string slot at +0x4b8 of the service object (+0x23028) is empty, reset it (+8 = 0, +0x10 = 0)
// and assign a2 through sub_141328a50.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_14132ae00_service_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132ae00_service_2 {
    unsigned char _pad_0[0x4B8];
    unsigned char message[0x8];  // 4B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14132ae00_service_2) == 0x4C0, "Struct_14132ae00_service_2 layout");
}

namespace {
// Struct_14132ae00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132ae00_self {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132ae00_self) == 0x23030, "Struct_14132ae00_self layout");
}

namespace {
// Struct_14132ae00_service: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132ae00_service {
    unsigned char _pad_0[0x4C0];
    void* messageChars;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14132ae00_service) == 0x4C8, "Struct_14132ae00_service layout");
}

namespace {
// Struct_14132ae00_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132ae00_slot {
    unsigned char _pad_0[0x8];
    void* chars;                        // 08  src: GUESS (medium)
    unsigned char inlineBuffer;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14132ae00_slot) == 0x18, "Struct_14132ae00_slot layout");
}
extern "C" void FixedString_Append_28a50(void* slot /* src: GUESS (medium) */, const char* text /* src: GUESS (low) */);  // 141328a50

extern "C" void sub_14132ae00(Struct_14132ae00_self* self, const char* text /* src: GUESS (low) */) {
    Struct_14132ae00_service* service = (Struct_14132ae00_service*)self->callback;  // src: GUESS (medium)
    if (service->messageChars) return;  // slot already holds a value, keep it
    Struct_14132ae00_slot* slot = (Struct_14132ae00_slot*)((Struct_14132ae00_service_2*)service)->message;  // src: GUESS (medium)
    slot->chars = nullptr;
    slot->inlineBuffer = 0;
    FixedString_Append_28a50(slot, text);
}
