// name: CopyableCallable::Copy  // src: GUESS (confidence: medium) (the callable at +8 is copied into a new functional, which is then moved to the result)
// Returns a new functional that holds a copy of the callable inside this one.
#include "bnet_support.h"

namespace {

struct Callable {
    void* vtable;                       // 00
    char target[1];                     // 08  the function object itself
};

struct TemporaryFunctional : bnet::OwnedPointer {
    __forceinline ~TemporaryFunctional() {
        if (deleter)
            deleter(object);
    }
};

}  // namespace

// bnet_std::Functional's constructor: uses the buffer if the callable fits into it, else the heap
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_32ef0(bnet::OwnedPointer* self, void* target, void* buffer, size_t room);  // 141332ef0

extern "C" bnet::OwnedPointer* sub_14133b3e0(Callable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    TemporaryFunctional temporary;
    bnet::OwnedPointer* source = bnet_std_Functional_ctor_32ef0(&temporary, self->target, buffer, room);
    *result = *source;
    source->object = nullptr;
    source->deleter = nullptr;
    return result;
}
