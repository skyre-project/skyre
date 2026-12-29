// name: hkTypeInfo::finishLoadedObject  // src: HAVOK_SDK (declared in hkTypeInfo.h; calls the finish function at +0x10, if there is one)
// sub_140c01350: conditionally invoke callback at +0x10 with (a2, a3)
#include <stdint.h>

namespace {
// Struct_140c01350_a1: the part of an object this function uses; src: SHAPE (a view, the class is hkTypeInfo, field names from there)
struct Struct_140c01350_a1 {
    unsigned char _pad_0[0x10];
    unsigned char finishLoadedObjectFunction[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c01350_a1) == 0x18, "Struct_140c01350_a1 layout");
}

extern "C" uint64_t sub_140c01350(Struct_140c01350_a1* self, void* ptr, unsigned int finishFlag) {
    uint64_t (*fn)(void*, unsigned int) = *(uint64_t (**)(void*, unsigned int))self->finishLoadedObjectFunction;
    if (fn)
        return fn(ptr, finishFlag);
    return 0;
}
