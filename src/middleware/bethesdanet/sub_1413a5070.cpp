// name: bnet_std::Functional::CopyableCallable::Copy_1413a5070  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>

namespace {
// Struct_1413a5070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a5070_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a5070_a1) == 0x10, "Struct_1413a5070_a1 layout");
}
namespace {
struct Guard {
    void* p;
    void (*d)(void*);
    ~Guard() {
        if (d) d(p);
    }
};
}
extern "C" void* bnet_std_Functional_ctor_a4230(void* out, void** in, void* buffer, unsigned long long room);  // 1413a4230
extern "C" void* sub_1413a5070(Struct_1413a5070_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_a4230(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
