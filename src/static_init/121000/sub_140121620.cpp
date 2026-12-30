// name: BSTSmartPointer::operator=  // src: GUESS (confidence: high) (adds a reference to the new object, releases the old one, stores the pointer)
// sub_140121620: smart-pointer assign (addref new, release old at +8, store, return dest)
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140121620_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140121620_v {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140121620_v) == 0x10, "Struct_140121620_v layout");
}

extern "C" void** sub_140121620(void** a1, void** source /* src: GUESS (medium) */) {
    if (*source)
        _InterlockedExchangeAdd((volatile long*)((char*)*source + 8), 1);
    Struct_140121620_v* v = (Struct_140121620_v*)*a1;
    if (v && _InterlockedExchangeAdd((volatile long*)&v->refCount, -1) == 1 && v)
        ((PolymorphicObject*)v)->DeletingDtor(1);
    *a1 = *source;
    return a1;
}
