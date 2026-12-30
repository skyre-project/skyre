// name: bnet::TitleStorageGetRequest::Base::SetMessageIfEmpty  // src: GUESS (confidence: medium) (slot 6 of its vtable: stores the message text of the answer when it has none; class named after the one behind it, TitleStorageGetRequest)
// sub_1413805f0 -- if the string slot at +0x2b0 of the service object (+0x23028) is empty, reset it (+8 = 0, +0x10 = 0)
// and assign a2 through sub_141328a50.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_1413805f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413805f0_o {
    unsigned char _pad_0[0x2B0];
    unsigned char text[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* textBuffer;                       // 2B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1413805f0_o) == 0x2C0, "Struct_1413805f0_o layout");
}

namespace {
// Struct_1413805f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413805f0_s {
    unsigned char _pad_0[0x8];
    void* heapBuffer;                        // 08  src: GUESS (low)
    unsigned char inlineBuffer;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413805f0_s) == 0x18, "Struct_1413805f0_s layout");
}

namespace {
// Struct_1413805f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413805f0_self {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413805f0_self) == 0x23030, "Struct_1413805f0_self layout");
}
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50

extern "C" void sub_1413805f0(Struct_1413805f0_self* self, const char* text /* src: GUESS (medium) */) {
    Struct_1413805f0_o* o = (Struct_1413805f0_o*)self->callback;
    if (o->textBuffer) return;
    Struct_1413805f0_s* s = (Struct_1413805f0_s*)&o->text;
    s->heapBuffer = nullptr;
    s->inlineBuffer = 0;
    FixedString_Append_28a50((char*)s, text);
}
