// name: unnamed_sub_14147a640  // src: GUESS (confidence: low) (no class or RTTI name is known for this function; a short helper that tests two flag bytes and an empty pointer slot)
// sub_14147a640: returns true when either of two flag bytes at +10 and +11 is set and the pointer at +100 is null.
#include <cstddef>

namespace {
// Struct_14147a640_state: the fields this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_14147a640_state {
    unsigned char _pad_0[0x10];
    unsigned char flagA;                // 10  // src: GUESS (confidence: low) (first flag byte)
    unsigned char flagB;                // 11  // src: GUESS (confidence: low) (second flag byte)
    unsigned char _pad_12[0xEE];
    void* request;  // 100 // src: GUESS (confidence: low) (must be null); name src: GUESS (low)
};
static_assert(sizeof(Struct_14147a640_state) == 0x108, "Struct_14147a640_state layout");
static_assert(offsetof(Struct_14147a640_state, request) == 0x100, "unk100 offset");
}

extern "C" bool sub_14147a640(Struct_14147a640_state* self /* src: GUESS (high) */) {
    return (self->flagA != 0 || self->flagB != 0) && self->request == nullptr;
}
