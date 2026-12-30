// name: hkOstream::isOk  // src: HAVOK_SDK (between matched neighbours of the same object 0.682; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkOstream::isOk(void)const)
#include "types/Struct_140aaf000.h"
#include "global_names.h"

namespace {
// Struct_140aaf2f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aaf2f0_a2 {
    void* text;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140aaf2f0_a2) == 0x10, "Struct_140aaf2f0_a2 layout");
}
extern "C" char str_1419bf174[];

extern "C" Struct_140aaf000* sub_140aaf2f0(Struct_140aaf000* self, Struct_140aaf2f0_a2* object /* src: GUESS (low) */) {
    void* s = object->text;
    char* obj = (char*)self->stream;
    if (s) {
        (*(void (**)(void*, void*, unsigned int))(*(char**)obj + 0x20))(
            obj, s, object->size - 1);
    } else {
        (*(void (**)(void*, void*, unsigned int))(*(char**)obj + 0x20))(
            obj, str_null_2, 6u);
    }
    return self;
}
