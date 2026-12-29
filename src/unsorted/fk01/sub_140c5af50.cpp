// name: hkDataArray::Value::operator=  // src: GUESS (confidence: high) (calls the array's setObject slot with the 32-bit index; copyArray assigns cloned objects with it)
// sub_140c5af50: virtual call wrapper forwarding target (+0x0), 32-bit field (+0x8), and dereferenced arg to vfunc +0xB0
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140c5af50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5af50_unk00 {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5af50_unk00) == 0xB8, "Struct_140c5af50_unk00 layout");
}

namespace {
// Struct_140c5af50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5af50_target {
    Struct_140c5af50_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140c5af50_target) == 0x8, "Struct_140c5af50_target layout");
}

namespace {
struct Wrapper {
    Struct_140c5af50_target* target;
    uint32_t field8;
};
}

extern "C" uint64_t sub_140c5af50(Wrapper* self, u64* arg) {
    using VFunc = uint64_t (*)(void*, uint32_t, uint64_t);
    Struct_140c5af50_target* target = self->target;
    return (*(VFunc*)(target->unk00)->unkB0)(target, self->field8, *arg);
}
