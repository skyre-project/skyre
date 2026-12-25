// name: bnet_std::Functional::Wrap  // src: GUESS (confidence: low) (builds the callable with the Functional constructor sub_141431900 and returns it as an owned pointer)
// Makes a callable out of the object's target and the two arguments, and hands it to the caller.
#include "bnet_containers.h"

namespace {
struct CallableTarget {
    void* vtbl;                         // 00
    char target[1];                     // 08
};
}

extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_31900(bnet::OwnedPointer* out, void* target, void* argument, unsigned long long size);  // 141431900: bnet_std::Functional::Functional

extern "C" bnet::OwnedPointer* sub_141433cb0(CallableTarget* self, bnet::OwnedPointer* out, void* argument, unsigned long long size) {
    bnet::OwnedPointer temporary;
    bnet::OwnedPointer* made = bnet_std_Functional_ctor_31900(&temporary, self->target, argument, size);
    *out = *made;
    made->object = nullptr;
    made->deleter = nullptr;
    if (temporary.deleter)
        temporary.deleter(temporary.object);
    return out;
}
