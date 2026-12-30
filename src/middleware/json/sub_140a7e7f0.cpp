// name: std::_Tree<std::string,Json::Value>::_Erase  // src: GUESS (confidence: high) (Recursive std::_Tree node destroy (erase right subtree, free key string buffer, free node))
// Recursive std::_Tree node destroy (erase right subtree, free key string buffer, free node).

namespace {
// Struct_140a7e7f0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7e7f0_i {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* right;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7e7f0_i) == 0x18, "Struct_140a7e7f0_i layout");
}

namespace {
// Struct_140a7e7f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7e7f0_v2 {
    unsigned char _pad_0[0x20];
    char* keyChars;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long keyLength;           // 30  src: GUESS (medium)
    unsigned long long keyCapacity;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7e7f0_v2) == 0x40, "Struct_140a7e7f0_v2 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void sub_140a7e7f0(void* a1, void* root);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a7e7f0(void* object /* src: GUESS (low) */, void* root /* src: GUESS (medium) */) {
    Struct_140a7e7f0_v2* node = (Struct_140a7e7f0_v2*)root;
    Struct_140a7e7f0_i* i = (Struct_140a7e7f0_i*)root;
    while (!((char*)i)[0x19]) {
        sub_140a7e7f0(object, i->right);
        unsigned long long unk38 = node->keyCapacity;
        i = (Struct_140a7e7f0_i*)i->next;
        if (unk38 >= 0x10) {
            char* unk20 = node->keyChars;
            if (unk38 + 1 >= 0x1000) {
                unsigned long long hdr = *(unsigned long long*)(unk20 - 8);
                if ((unsigned long long)(unk20 - hdr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                unk20 = (char*)hdr;
            }
            ((void (*)(void*))operator_delete_sized)(unk20);
        }
        node->keyLength = 0;
        node->keyCapacity = 0xF;
        ((char*)node)[0x20] = 0;
        ((void (*)(void*))operator_delete_sized)(node);
        node = (Struct_140a7e7f0_v2*)i;
    }
}
