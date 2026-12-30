// name: std::function::~function_1412595a0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Calls vfunc+0x20 on the object at this+0x38 (passing obj!=this), then clears this+0x38.

namespace {
// Struct_1412595a0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412595a0_s {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412595a0_s) == 0x40, "Struct_1412595a0_s layout");
}
extern "C" void sub_1412595a0(Struct_1412595a0_s* s) {
    char* obj = s->callable;
    if (obj) {
        bool f = obj != (char*)s;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        s->callable = 0;
    }
}
