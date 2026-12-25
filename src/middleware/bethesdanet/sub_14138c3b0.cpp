// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (from a lambda that captured three shared pointers and an object)
// Creates a callable for a lambda: in the caller's buffer if there is room, else on the heap. The shared pointers move into it.
#include "bnet_callable.h"

struct Lambda {
    msvc::SharedPointer unk00;          // 00
    msvc::SharedPointer unk10;          // 10
    void* unk20;                        // 20
    msvc::SharedPointer unk28;          // 28
};
struct Callable {
    const void* vtbl;                   // 00
    Lambda lambda;                      // 08
};
static_assert(sizeof(Callable) == 0x40, "Callable layout");
extern "C" char DAT_141b00c58[];  // vtables of the base class and of the callable
extern "C" char DAT_141b00c78[];
extern "C" void bnet_DeleteObject_8bc10(void* self);  // 14138bc10: destroys it and frees the block
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_98730(void* self);  // 141398730: destroys it in the buffer

static __forceinline void Move(msvc::SharedPointer* self, msvc::SharedPointer* other) {
    *self = *other;
    other->object = nullptr;
    other->count = nullptr;
}

extern "C" bnet::OwnedPointer* sub_14138c3b0(bnet::OwnedPointer* self, Lambda* lambda, Callable* buffer, size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_8bc10, bnet_std_detail_FunctionImpl_DestroyInBuffer_98730, [lambda](Callable* callable) {
        callable->vtbl = DAT_141b00c58;
        Move(&callable->lambda.unk00, &lambda->unk00);
        Move(&callable->lambda.unk10, &lambda->unk10);
        callable->lambda.unk20 = lambda->unk20;
        Move(&callable->lambda.unk28, &lambda->unk28);
        callable->vtbl = DAT_141b00c78;
    });
}
