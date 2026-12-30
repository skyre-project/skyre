// name: GetOwnerText  // src: GUESS (confidence: low) (returns a text pointer from an owner object; the name is a guess from the body)
// sub_1413c2f00: returns the text stored 0x2C0 bytes into the object at +0x23028 of the argument; when that pointer is null, tail-calls sub_1413d67b0 with the same argument.

namespace {
// Struct_1413c2f00_owner: the part of the argument this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_1413c2f00_owner;

// Struct_1413c2f00_block: the object at +0x23028; only its text at +0x2C0 is read; src: SHAPE (class not known)
struct Struct_1413c2f00_block {
    unsigned char _pad_0[0x2C0];
    char text;  // 2C0  // src: SHAPE (start of the text the caller reads)
};

struct Struct_1413c2f00_owner {
    unsigned char _pad_0[0x23028];
    Struct_1413c2f00_block* callback;  // 23028  // src: GUESS (confidence: medium) (optional sub-object; null means the fallback); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c2f00_owner) == 0x23030, "Struct_1413c2f00_owner layout");
static_assert(sizeof(Struct_1413c2f00_block) == 0x2C1, "Struct_1413c2f00_block layout");
}

extern "C" const char* bnet_Request_GetDefaultErrorMessage(Struct_1413c2f00_owner* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_1413c2f00(Struct_1413c2f00_owner* self /* src: GUESS (high) */) {
    Struct_1413c2f00_block* block = self->callback;
    if (block)
        return &block->text;
    return bnet_Request_GetDefaultErrorMessage(self);
}
