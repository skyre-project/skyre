// name: bnet_std::Functional::CopyableCallable::Copy_141394e40  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_141394e40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394e40_a1 {
    unsigned char _pad_0[0x8];
    void* context;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141394e40_a1) == 0x10, "Struct_141394e40_a1 layout");
}

namespace {
// Struct_141394e40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394e40_a2 {
    void* callable;                        // 00  src: GUESS (medium)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394e40_a2) == 0x10, "Struct_141394e40_a2 layout");
}

namespace {
// Struct_141394e40_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394e40_v5 {
    void* callable;                        // 00  src: GUESS (medium)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394e40_v5) == 0x10, "Struct_141394e40_v5 layout");
}
extern "C" void* bnet_std_Functional_ctor_8c560(void* out, void* src, void* buffer, unsigned long long room);  // 14138c560
namespace {
struct Guard {
    long long val;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(val);
    }
};
}
extern "C" void* sub_141394e40(Struct_141394e40_a1* self /* src: GUESS (medium) */, Struct_141394e40_a2* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->context;
    Struct_141394e40_v5* functional = (Struct_141394e40_v5*)bnet_std_Functional_ctor_8c560(&g.val, &unk08, buffer, room);
    out->callable = functional->callable;
    out->deleter = functional->deleter;
    functional->callable = 0;
    functional->deleter = 0;
    return out;
}
