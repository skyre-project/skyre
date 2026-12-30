// name: std::function::~function_At8_1412a15d0  // src: GUESS (confidence: high) (destroys the function object at +8)
// Calls vtable slot +0x20 on this->obj (if non-null) with (obj != this+8), then zeroes this+0x40 via rbx=this+8.

namespace {
// Struct_1412a15d0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a15d0_rbx {
    unsigned char _pad_0[0x38];
    long long callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a15d0_rbx) == 0x40, "Struct_1412a15d0_rbx layout");
}

namespace {
// Struct_1412a15d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a15d0_self {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a15d0_self) == 0x48, "Struct_1412a15d0_self layout");
}
extern "C" void sub_1412a15d0(Struct_1412a15d0_self* self) {
    Struct_1412a15d0_rbx* rbx = (Struct_1412a15d0_rbx*)&self->callbackStorage;
    char* obj = self->callbackImpl;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)rbx);
        rbx->callbackImpl = 0;
    }
}
