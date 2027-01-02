// name: bnet_std::Functional::CopyableCallable::Copy_1412af2c0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412af2c0: move 16-byte pair from sub_1412a9960 result into a2, clear source, invoke optional release fn.
#include "bnet_functional_result.h"
#include "skd.h"

extern "C" bnet::FunctionalResult* bnet_std_Functional_Functional_Allocate(bnet::FunctionalResult* self, const void* lambda, void* buffer, size_t room);

struct CopyableCallable_1412af2c0 {
    const void* vtbl;  // 00
    void* captured;    // 08

    bnet::FunctionalResult Copy(void* buffer, size_t room) const;
};

bnet::FunctionalResult CopyableCallable_1412af2c0::Copy(void* buffer, size_t room) const {
    SKD_FN(1412af2c0);
    bnet::FunctionalResult built;
    void* lambda = captured;
    return static_cast<bnet::FunctionalResult&&>(*bnet_std_Functional_Functional_Allocate(&built, &lambda, buffer, room));
}
