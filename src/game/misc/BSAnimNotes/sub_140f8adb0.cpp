// name: ReadDwordArrayAndAccumulate  // src: GUESS (confidence: low) (calls function pointer at self+0x18 with count*4 bytes and element size 4, adds result into self+8)
// Calls the function pointer at self+0x18 with (self, a2, 4*a3, &local=4, 1), then adds the result into self->+8 (dword).

// Opaque_140f8adb0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8adb0_a2;

namespace {
// Struct_140f8adb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8adb0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunction;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8adb0_self) == 0x20, "Struct_140f8adb0_self layout");
}
extern "C" int sub_140f8adb0(Struct_140f8adb0_self* self, Opaque_140f8adb0_a2* a2, int count /* src: GUESS (low) */) {
    int v = 4;
    int r = (((int (*)(void*, void*, unsigned int, int*, int))self->writeFunction))(self, a2, count * 4, &v, 1);
    self->position += r;
    return r;
}
