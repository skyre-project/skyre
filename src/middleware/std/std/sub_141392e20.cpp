#include "global_names.h"
// name: std::exception::~exception  // src: EXE (RTTI std::exception; scalar deleting destructor stores vtbl_1419b5980)
// std::exception scalar deleting destructor: set vftable, destroy message, optionally free (size 0x18).

namespace {
// Struct_141392e20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392e20_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char message[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141392e20_a1) == 0x10, "Struct_141392e20_a1 layout");
}
extern "C" void crt_std_exception_destroy(void*);  // 1415a9816
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1419b5980[];

extern "C" void* sub_141392e20(Struct_141392e20_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    self->vtbl = std_exception_vftable;
    crt_std_exception_destroy(&self->message);
    if (freeSelf & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
