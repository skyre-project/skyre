// name: std::function::~function_At8_1412abf40  // src: GUESS (confidence: high) (destroys the function object at +8)
// sub_1412abf40: if this->+0x40 is non-null, call its vfunc[+0x20](obj, obj != this+8), then clear this->+0x38.

namespace {
// Struct_1412abf40_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412abf40_rbx {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412abf40_rbx) == 0x40, "Struct_1412abf40_rbx layout");
}

namespace {
// Struct_1412abf40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412abf40_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412abf40_a1) == 0x48, "Struct_1412abf40_a1 layout");
}
extern "C" void sub_1412abf40(Struct_1412abf40_a1* self) {
    Struct_1412abf40_rbx* rbx = (Struct_1412abf40_rbx*)&self->callbackStorage;
    char* unk40 = self->callbackImpl;
    if (unk40) {
        (*(void (**)(void*, bool))(*(char**)unk40 + 0x20))(unk40, unk40 != (char*)rbx);
        rbx->callbackImpl = 0;
    }
}
