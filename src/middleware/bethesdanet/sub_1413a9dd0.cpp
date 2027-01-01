// name: bnet_std::Functional::CopyableCallable::Copy_1413a9dd0  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// sub_1413a9dd0: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_a6fd0(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1413a9dd0 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1413a9dd0::Copy(void* buffer, size_t room) const {
    SKD_FN(1413a9dd0);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_a6fd0(&built, &lambda, buffer, room));
}
