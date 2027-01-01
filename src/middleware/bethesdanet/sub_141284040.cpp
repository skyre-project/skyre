// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: high) (class from the RTTI of these vtables; slot 2 builds a callable from a copy of the lambda through the functional's constructor)
// sub_141284040: builds a new functional for the same callable, in the caller's buffer or on the heap. The lambda captures nothing.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_ctor_7f800(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_141284040 {
    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_141284040::Copy(void* buffer, size_t room) const {
    SKD_FN(141284040);
    bnet::FunctionalResult built;
    char lambda;  // an empty object: there is nothing to copy
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_ctor_7f800(&built, &lambda, buffer, room));
}
