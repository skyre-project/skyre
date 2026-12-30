// name: bnet::TelemetryEventsRequest::GetMessageOrDefault  // src: GUESS (confidence: medium) (slot 5 of its vtable: the message text of the answer, or the default text when there is none; class as in its named functions)
// sub_141328b00 -- the +0x4c8 member of the service object at +0x23028, or the shared fallback when there is none.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_141328b00_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328b00_o {
    unsigned char _pad_0[0x4C8];
    unsigned char unk4C8[0x8];  // 4C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141328b00_o) == 0x4D0, "Struct_141328b00_o layout");
}

namespace {
// Struct_141328b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328b00_self {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141328b00_self) == 0x23030, "Struct_141328b00_self layout");
}
extern "C" void* bnet_Request_GetDefaultErrorMessage();  // 1413d67b0

extern "C" void* sub_141328b00(Struct_141328b00_self* self) {
    Struct_141328b00_o* o = (Struct_141328b00_o*)self->callback;
    if (!o) return bnet_Request_GetDefaultErrorMessage();
    return &o->unk4C8;
}
