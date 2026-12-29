// name: bnet_std::Functional::CopyableCallable::Copy_1412af560  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_1412af560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af560_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412af560_self) == 0x10, "Struct_1412af560_self layout");
}
namespace {
struct Tmp {
    long long a;
    void (*fn)(long long);
};
struct Guard {
    Tmp t;
    ~Guard() {
        if (t.fn) t.fn(t.a);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_aa010(void* tmp, void** src, void* buffer, unsigned long long room);  // 1412aa010
// Move 16 bytes from *(self+8)-derived helper result into out, clear source, run deleter temp.
extern "C" void* sub_1412af560(Struct_1412af560_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->unk08;
    void** functional = (void**)bnet_std_Functional_ctor_aa010(&g.t, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
