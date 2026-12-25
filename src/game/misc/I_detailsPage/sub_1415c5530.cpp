// name: DetailsPage::ForwardToHandler  // src: GUESS (confidence: low) (tail-calls vtable slot 6 of the object held at self+0x70+8 with a true flag; the class is not identified)
// sub_1415c5530: reads an object from self+0x70, then the object it holds at +8, and tail-calls that object's vtable slot 6 with the flag set to true. The callee's return value is returned unchanged.

namespace {
// Struct_1415c5530_handler: the object at +8 of the holder; src: SHAPE (only its vtable is used here)
struct Struct_1415c5530_handler {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_1415c5530_handler) == 0x8, "Struct_1415c5530_handler layout");

// Struct_1415c5530_holder: the object at self+0x70; src: SHAPE (only the handler pointer is used here)
struct Struct_1415c5530_holder {
    unsigned char _pad_0[0x8];
    Struct_1415c5530_handler* handler;  // 08
};
static_assert(sizeof(Struct_1415c5530_holder) == 0x10, "Struct_1415c5530_holder layout");

// Struct_1415c5530_self: the object this function receives; src: SHAPE (only the holder pointer at 0x70 is used here)
struct Struct_1415c5530_self {
    unsigned char _pad_0[0x70];
    Struct_1415c5530_holder* holder;  // 70
};
static_assert(sizeof(Struct_1415c5530_self) == 0x78, "Struct_1415c5530_self layout");

typedef long long (*HandlerFlagFn)(void* self, bool flag);
}  // namespace

extern "C" long long sub_1415c5530(Struct_1415c5530_self* owner /* src: GUESS (confidence: high) (first argument, rcx) */) {
    Struct_1415c5530_handler* handler = owner->holder->handler;
    void** vtbl = handler->vtbl;
    HandlerFlagFn slot6 = (HandlerFlagFn)vtbl[6];
    return slot6(handler, true);
}
