// name: Havok_DispatchCallbackAccumulate  // src: GUESS (confidence: low) (calls function pointer at self+0x10 with a flag, adds result into self+8)

namespace {
// Struct_14105bbe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bbe0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bbe0_self) == 0x18, "Struct_14105bbe0_self layout");
}
extern "C" int sub_14105bbe0(Struct_14105bbe0_self* self, long long request /* src: GUESS (low) */, long long context /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) its address is passed to the callback, so it acts as an out/flag value
    int result = (((int (*)(char*, long long, long long, int*, int))self->readFn))((char*)self, request, context, &flag, 1);  // src: GUESS (medium) result of the callback at self+0x10
    self->position += result;
    return result;
}
