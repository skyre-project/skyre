// name: CopyableCallable::Copy  // src: GUESS (confidence: medium) (a new functional for the same callable is built and moved to the result)
// Returns a new functional that holds a copy of this callable, which has no data of its own.
#include "bnet_containers.h"

namespace {

struct TemporaryFunctional : bnet::OwnedPointer {
    __forceinline ~TemporaryFunctional() {
        if (deleter)
            deleter(object);
    }
};

}  // namespace

// bnet_std::Functional's constructor: uses the buffer if the callable fits into it, else the heap
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_b32a0(bnet::OwnedPointer* self, const void* callable, void* buffer, size_t room);  // 1413b32a0

extern "C" bnet::OwnedPointer* sub_1413b3f40(void* /*self*/, bnet::OwnedPointer* result, void* buffer, size_t room) {
    TemporaryFunctional temporary;
    char emptyCallable;
    bnet::OwnedPointer* source = bnet_std_Functional_ctor_b32a0(&temporary, &emptyCallable, buffer, room);
    *result = *source;
    source->object = nullptr;
    source->deleter = nullptr;
    return result;
}
