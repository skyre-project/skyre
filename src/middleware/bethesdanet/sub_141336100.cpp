// name: std::function::~function_At8_141336100  // src: GUESS (confidence: high) (destroys the function object at +8)
#include "types/std__function.h"

namespace {
// Struct_141336100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336100_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callbackImpl;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336100_a1) == 0x48, "Struct_141336100_a1 layout");
}
extern "C" long long sub_141336100(Struct_141336100_a1* self /* src: GUESS (medium) */, long long a2) {
    std__function* rbx = (std__function*)&self->callbackStorage;
    char* rcx = self->callbackImpl;
    long long result;
    if (rcx) {
        bool b = rcx != (char*)rbx;
        result = (*(long long (**)(void*, bool))(*(char**)rcx + 0x20))(rcx, b);
        rbx->impl = 0;
    }
    return result;
}
