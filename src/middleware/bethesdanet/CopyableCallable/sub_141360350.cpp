// name: bnet::Mods::ListCategoriesRequest::Base::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class named after the one behind it, ListCategoriesRequest)
// sub_141360350 -- if the string slot at +0x2b0 of the service object (+0x23028) is empty, reset it (+8 = 0, +0x10 = 0)
// and assign a2 through sub_141328a50.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_141360350_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141360350_o {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
    void* unk2B8;                       // 2B8
};
static_assert(sizeof(Struct_141360350_o) == 0x2C0, "Struct_141360350_o layout");
}

namespace {
// Struct_141360350_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141360350_s {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141360350_s) == 0x18, "Struct_141360350_s layout");
}

namespace {
// Struct_141360350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141360350_self {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_141360350_self) == 0x23030, "Struct_141360350_self layout");
}
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_141360350(Struct_141360350_self* self, const char* text /* src: GUESS (medium) */) {
    Struct_141360350_o* o = (Struct_141360350_o*)self->unk23028;
    if (o->unk2B8) return;
    Struct_141360350_s* s = (Struct_141360350_s*)&o->unk2B0;
    s->unk08 = nullptr;
    s->unk10 = 0;
    FixedString_Append_28a50((char*)s, text);
}
