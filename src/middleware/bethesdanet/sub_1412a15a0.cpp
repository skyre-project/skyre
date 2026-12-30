// name: std::function::~function_At8_1412a15a0  // src: GUESS (confidence: high) (destroys the function object at +8)
// sub_1412a15a0: if this->+0x40 is set, call its vslot 0x20 with (obj, obj != this+8), then clear +0x40.

namespace {
// Struct_1412a15a0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a15a0_rbx {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a15a0_rbx) == 0x40, "Struct_1412a15a0_rbx layout");
}

namespace {
// Struct_1412a15a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a15a0_self {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a15a0_self) == 0x48, "Struct_1412a15a0_self layout");
}
extern "C" void sub_1412a15a0(Struct_1412a15a0_self* self) {
    Struct_1412a15a0_rbx* rbx = (Struct_1412a15a0_rbx*)&self->callbackStorage;
    char* obj = self->callbackImpl;
    if (obj) {
        bool f = obj != (char*)rbx;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        rbx->callbackImpl = 0;
    }
}
