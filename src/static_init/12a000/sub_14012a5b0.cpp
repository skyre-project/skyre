// name: ListHeader::Clear  // src: GUESS (confidence: low) (zeroes head fields, calls vtbl+0x20 on embedded link at self+0x40 delete-style flag, returns self)
// locals: src: GUESS (confidence: medium) (named from their use)
// Zeroes list header fields; if head link non-null, calls vtbl+0x20 on it (arg = link != self+8) and clears the link. Returns self.

namespace {
// Struct_14012a5b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a5b0_self {
    unsigned int eventId;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char functionStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* target;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a5b0_self) == 0x48, "Struct_14012a5b0_self layout");
}

namespace {
// Struct_14012a5b0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a5b0_v2 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a5b0_v2) == 0x40, "Struct_14012a5b0_v2 layout");
}
extern "C" char* sub_14012a5b0(Struct_14012a5b0_self* self, __int64 unusedArg /* src: GUESS (low) */) {
    self->target = 0;
    Struct_14012a5b0_v2* function = (Struct_14012a5b0_v2*)&self->functionStorage;
    self->eventId = 0;
    void* target = *(void*volatile*)&self->target;
    if (target) {
        (*(void (**)(void*, bool))(*(char**)target + 0x20))(target, target != (void*)function);
        function->target = 0;
    }
    return (char*)self;
}
