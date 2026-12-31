// name: std::_Tree::clear_1412ff980  // src: GUESS (confidence: high) (relinks node (*a1) to itself via child at +8, clears a1[1], returns node)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1412ff980: relinks node (*a1) to itself via child at +8, clears a1[1], returns node.

namespace {
// Struct_1412ff980_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff980_result {
    unsigned char _pad_0[0x10];
    void* right;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ff980_result) == 0x18, "Struct_1412ff980_result layout");
}

namespace {
// Struct_1412ff980_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff980_v2 {
    unsigned char _pad_0[0x8];
    void* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ff980_v2) == 0x10, "Struct_1412ff980_v2 layout");
}
extern "C" void std_Tree_Erase_ff3f0(void* a, void* b);  // 1412ff3f0

extern "C" void* sub_1412ff980(void** object /* src: GUESS (low) */) noexcept {
    try {
        Struct_1412ff980_v2* unk10 = (Struct_1412ff980_v2*)*object;
        std_Tree_Erase_ff3f0(object, unk10->parent);
        *(void**)((char*)*object + 8) = unk10;
        *(void**)*object = unk10;
        Struct_1412ff980_result* result = (Struct_1412ff980_result*)*object;
        result->right = unk10;
        object[1] = 0;
        return result;
    } catch (...) {
        throw;
    }
}
