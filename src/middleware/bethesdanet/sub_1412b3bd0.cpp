// name: std::_Tree::_Erase_1412b3bd0  // src: GUESS (confidence: high) (recursive walk over list/tree nodes; per step calls sub_1415a743c(prev, 0x30))
// sub_1412b3bd0: recursive walk over list/tree nodes; per step calls sub_1415a743c(prev, 0x30).

namespace {
// Struct_1412b3bd0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3bd0_i {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1412b3bd0_i) == 0x18, "Struct_1412b3bd0_i layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_1412b3bd0(void* a1, char* a2);

extern "C" long long sub_1412b3bd0(void* object /* src: GUESS (low) */, char* a2) {
    char* v2 = a2;
    Struct_1412b3bd0_i* i = (Struct_1412b3bd0_i*)a2;
    long long result;
    for (; !((char*)i)[0x19]; v2 = (char*)i) {
        sub_1412b3bd0(object, i->unk10);
        i = (Struct_1412b3bd0_i*)i->unk00;
        result = ((long long (*)(void*, int))operator_delete_sized)(v2, 0x30);
    }
    return result;
}
