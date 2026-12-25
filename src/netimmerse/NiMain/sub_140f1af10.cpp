// name: NiTPrimitiveArray<char*>::NiTPrimitiveArray  // src: EXE (RTTI of the vtable it stores)
// Makes an empty array that grows by one element at a time.
#include <stdint.h>

extern "C" char vtbl_141a4f908[];

namespace {
struct Struct_140f1af10_array {  // NiTPrimitiveArray  src: SHAPE (fields as the constructor sets them)
    void* vtable;
    void* items;                        // 08
    uint16_t maxSize;                   // 10
    uint16_t size;                      // 12
    uint16_t usedSize;                  // 14  src: GUESS (medium)
    uint16_t growBy;                    // 16
};
static_assert(sizeof(Struct_140f1af10_array) == 0x18, "NiTPrimitiveArray layout");
}

extern "C" void sub_140f1af10(Struct_140f1af10_array* self) {
    self->usedSize = 0;
    self->growBy = 1;
    self->maxSize = 0;
    self->size = 0;
    self->items = nullptr;
    self->vtable = vtbl_141a4f908;
}
