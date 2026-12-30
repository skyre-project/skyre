// name: std::function::~function_1412a1af0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412a1af0: if (this->+0x38) { r = vfn[0x20](child, child != this); this->+0x38 = 0; } return r;

namespace {
// Struct_1412a1af0_self_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1af0_self_c {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a1af0_self_c) == 0x40, "Struct_1412a1af0_self_c layout");
}
extern "C" void* sub_1412a1af0(Struct_1412a1af0_self_c* self_c) {
    char* child = self_c->callable;
    void* r = 0;
    if (child) {
        r = (*(void* (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self_c);
        self_c->callable = 0;
    }
    return r;
}
