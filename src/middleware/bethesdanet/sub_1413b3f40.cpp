// name: CopyableCallable::Copy  // src: GUESS (confidence: medium) (a new functional for the same callable is built and moved to the result)
// sub_1413b3f40: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_b32a0(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1413b3f40 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1413b3f40::Copy(void* buffer, size_t room) const {
    SKD_FN(1413b3f40);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_b32a0(&built, &lambda, buffer, room));
}
