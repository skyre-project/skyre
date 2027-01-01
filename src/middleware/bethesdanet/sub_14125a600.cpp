// name: CopyableCallable::Copy  // src: GUESS (confidence: medium) (a new functional for the same callable is built and moved to the result)
// sub_14125a600: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_58810(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_14125a600 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_14125a600::Copy(void* buffer, size_t room) const {
    SKD_FN(14125a600);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_58810(&built, &lambda, buffer, room));
}
