// name: bnet_std::Functional::CopyableCallable::Copy_141483210  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte result from sub_14147e820 into *a2, zeroes the source, runs the temp's cleanup fn.
#include <windows.h>

namespace {
// Struct_141483210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483210_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141483210_a1) == 0x10, "Struct_141483210_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_7e820(void*, void*, void*, unsigned long long);  // 14147e820
namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}
extern "C" void* sub_141483210(Struct_141483210_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->capturedState;
    void** r = (void**)bnet_std_Functional_ctor_7e820(&g.obj, &unk08, buffer, room);
    *(void**)out = r[0];
    *((void**)out + 1) = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
