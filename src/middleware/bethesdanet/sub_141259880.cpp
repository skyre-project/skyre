// name: bnet::StreamCallback::Reset  // src: GUESS (confidence: medium) (Clears pending callback state at +0x1878/+0x440/+0x428/+0x418 after invoking the callback at +0x1880)
// Clears pending callback state at +0x1878/+0x440/+0x428/+0x418 after invoking the callback at +0x1880.

namespace {
// Struct_141259880_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141259880_self_2 {
    unsigned char _pad_0[0x440];
    long long unk440;  // 440
};
static_assert(sizeof(Struct_141259880_self_2) == 0x448, "Struct_141259880_self_2 layout");
}

namespace {
// Struct_141259880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259880_self {
    unsigned char _pad_0[0x418];
    char unk418;  // 418
    unsigned char _pad_419[0xF];
    char unk428;  // 428
    unsigned char _pad_429[0x17];
    long long unk440;  // 440
    unsigned char _pad_448[0x1430];
    void* resource;                      // 1878  src: GUESS (low)
    unsigned char deleter[0x8];         // 1880  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141259880_self) == 0x1888, "Struct_141259880_self layout");
}
extern "C" long long sub_141259880(Struct_141259880_self* self) {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
        if (fn)
            fn(self->resource);
    } catch (...) {
        throw;
    }
    self->resource = nullptr;
    ((Struct_141259880_self_2*)self)->unk440 = 0;
    if (self->unk428)
        self->unk428 = 0;
    if (self->unk418)
        self->unk418 = 0;
    return 0;
}
