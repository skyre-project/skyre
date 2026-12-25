// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: medium) (copies the captured pointer and functional, then builds a functional from them)
// Copies a callable that captured a pointer and another functional. The copy goes into the caller's buffer if there is room.
#include "bnet_callback.h"

struct Functional;
struct FunctionalVtbl {
    void* slots00[3];                   // 00
    void (*CopyToHeap)(const Functional* self, bnet::OwnedPointer* result);  // 18
};
struct Functional {
    const FunctionalVtbl* vtbl;  // 00
};
struct Callable {
    const void* vtbl;                   // 00
    void* target;                       // 08
    const Functional* functional;       // 10
};
struct Lambda {
    void* target;                       // 00
    bnet::OwnedPointer functional;      // 08
};
static_assert(sizeof(Lambda) == 0x18, "Lambda layout");

extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_1c480(bnet::OwnedPointer* result, Lambda* lambda, void* buffer, size_t room);  // 14141c480: builds the functional

extern "C" bnet::OwnedPointer* sub_14141e740(const Callable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    Lambda lambda;
    lambda.target = self->target;
    self->functional->vtbl->CopyToHeap(self->functional, &lambda.functional);
    bnet::OwnedPointer temporary;
    bnet::OwnedPointer* built = bnet_std_Functional_ctor_1c480(&temporary, &lambda, buffer, room);
    *result = *built;
    *built = {};
    if (temporary.deleter)
        temporary.deleter(temporary.object);
    if (lambda.functional.deleter)
        lambda.functional.deleter(lambda.functional.object);
    return result;
}
