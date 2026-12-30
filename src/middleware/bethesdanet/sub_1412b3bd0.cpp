// name: std::_Tree::_Erase_1412b3bd0  // src: GUESS (confidence: high) (recursive walk over list/tree nodes; per step calls sub_1415a743c(prev, 0x30))
// sub_1412b3bd0: recursive walk over list/tree nodes; per step calls sub_1415a743c(prev, 0x30).

namespace {
// Struct_1412b3bd0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3bd0_i {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b3bd0_i) == 0x18, "Struct_1412b3bd0_i layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_1412b3bd0(void* a1, char* node);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412b3bd0(void* object /* src: GUESS (low) */, char* node /* src: GUESS (medium) */) {
    char* prevNode = node;
    Struct_1412b3bd0_i* i = (Struct_1412b3bd0_i*)node;
    long long result;
    for (; !((char*)i)[0x19]; prevNode = (char*)i) {
        sub_1412b3bd0(object, i->right);
        i = (Struct_1412b3bd0_i*)i->next;
        result = ((long long (*)(void*, int))operator_delete_sized)(prevNode, 0x30);
    }
    return result;
}
