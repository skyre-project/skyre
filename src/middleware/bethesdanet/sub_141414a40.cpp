// name: GetDefaultName  // src: GUESS (confidence: medium) (small getter; the name is inferred from what it returns)
// sub_141414a40: returns the name string stored 0x2F8 bytes into the object at 0x23028 of its argument; when that pointer is null it tail-calls sub_1413d67b0 instead.

#include <cstddef>

namespace {
// Struct_141414a40_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>)
struct Struct_141414a40_owner {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  // src: GUESS (confidence: medium) (pointer to a sub-object that carries a name); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141414a40_owner) == 0x23030, "Struct_141414a40_owner layout");

// Struct_141414a40_named: the sub-object's name at 0x2F8; src: SHAPE (unk<offset>)
struct Struct_141414a40_named {
    unsigned char _pad_0[0x2F8];
    char name[1];  // 2F8  // src: GUESS (confidence: medium) (the string returned to the caller)
};
static_assert(offsetof(Struct_141414a40_named, name) == 0x2F8, "Struct_141414a40_named layout");
}

// sub_1413d67b0: the fallback that retail tail-jumps to when the sub-object is missing; src: GUESS (confidence: low) (it returns the default name)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* self /* src: GUESS (high) */);  // 1413d67b0

extern "C" const char* sub_141414a40(void* self /* src: GUESS (high) */) {
    Struct_141414a40_owner* owner = (Struct_141414a40_owner*)self;
    Struct_141414a40_named* named = (Struct_141414a40_named*)owner->callback;
    if (named)
        return named->name;
    return bnet_Request_GetDefaultErrorMessage(self);
}
