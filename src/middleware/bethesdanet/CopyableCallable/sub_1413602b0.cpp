// name: bnet::Mods::ListCategoriesRequest::Base::GetMessageOrDefault  // src: GUESS (confidence: medium) (slot 5 of its vtable: the message text of the answer, or the default text when there is none; class named after the one behind it, ListCategoriesRequest)
// sub_1413602b0 -- the +0x2c0 member of the service object at +0x23028, or the shared fallback when there is none.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_1413602b0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413602b0_o {
    unsigned char _pad_0[0x2C0];
    unsigned char unk2C0[0x8];  // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413602b0_o) == 0x2C8, "Struct_1413602b0_o layout");
}

namespace {
// Struct_1413602b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413602b0_self {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413602b0_self) == 0x23030, "Struct_1413602b0_self layout");
}
extern "C" void* bnet_Request_GetDefaultErrorMessage();  // 1413d67b0

extern "C" void* sub_1413602b0(Struct_1413602b0_self* self) {
    Struct_1413602b0_o* o = (Struct_1413602b0_o*)self->callback;
    if (!o) return bnet_Request_GetDefaultErrorMessage();
    return &o->unk2C0;
}
