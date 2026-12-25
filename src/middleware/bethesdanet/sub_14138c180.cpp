// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured an object of 0x90 bytes, in the caller's buffer or on the heap.
#include "bnet_callable.h"

struct Captured {
    char bytes[0x90];
};
struct Callable {
    const void* vtbl;                   // 00
    Captured captured;                  // 08
};
static_assert(sizeof(Callable) == 0x98, "Callable layout");

extern "C" char DAT_141b00c18[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141b00c38[];
extern "C" Captured* sub_1413904d0(Captured* self, Captured* other);  // move constructor
extern "C" void bnet_DeleteObject_8bb90(void* callable);  // 14138bb90: destroys and frees it
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_98710(void* callable);  // 141398710: destroys it

extern "C" bnet::OwnedPointer* sub_14138c180(bnet::OwnedPointer* self, Captured* captured, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_8bb90, bnet_std_detail_FunctionImpl_DestroyInBuffer_98710, [captured](Callable* callable) {
        callable->vtbl = DAT_141b00c18;
        sub_1413904d0(&callable->captured, captured);
        callable->vtbl = DAT_141b00c38;
    });
}
