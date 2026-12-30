// name: NiAVObject_ProcessCallbackAndAccumulate  // src: GUESS (confidence: low) (forwards two args plus an in/out flag to a function pointer at +0x18, then adds the result into coun)
// sub_140ee8680: forwards (a2,a3) to fn ptr at +0x18 with &v5=1 and 1; accumulates result into +0x8.

// Opaque_140ee8680_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8680_first;

// Opaque_140ee8680_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8680_second;

namespace {
// Struct_140ee8680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8680_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8680_self) == 0x20, "Struct_140ee8680_self layout");
}
extern "C" int sub_140ee8680(Struct_140ee8680_self* self, Opaque_140ee8680_first* first /* src: GUESS (low) */, Opaque_140ee8680_second* second /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low) passed by pointer as an in/out flag, starts at 1
    int result = (((int (*)(void*, void*, void*, int*, int))self->writeFn))(self, first, second, &flag, 1);  // src: GUESS (medium) callback result
    self->position += result;  // accumulate callback result into counter at +0x8
    return result;
}
