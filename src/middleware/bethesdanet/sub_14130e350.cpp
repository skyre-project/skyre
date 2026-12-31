// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: medium) (copies the lambda and builds a new functional for the copy)
// Builds a functional for a copy of this callable's lambda, in the caller's buffer or on the heap.
#include "bnet_shared_operation.h"

extern "C" bnet::SharedOperation* bnet_Operation_Operation_Copy(bnet::SharedOperation* self, const bnet::SharedOperation* other) throw(...);  // 14130c790: copy constructor
extern "C" void bnet_Operation_dtor_03f90(bnet::SharedOperation* self);  // 141303f90: destructor
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_0bf80(bnet::OwnedPointer* result, bnet::SharedOperationLambda* lambda, void* buffer, size_t room) throw(...);  // 14130bf80

namespace {
struct LambdaCopy : bnet::SharedOperationLambda {
    explicit __forceinline LambdaCopy(const bnet::SharedOperationLambda& other) {
        target = other.target;
        bnet_Operation_Operation_Copy(&operation, &other.operation);
    }
    __forceinline ~LambdaCopy() { bnet_Operation_dtor_03f90(&operation); }
};
}  // namespace

extern "C" bnet::OwnedPointer* sub_14130e350(const bnet::SharedOperationCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) throw(...) {
    LambdaCopy lambda(self->lambda);
    bnet::TemporaryFunctional temporary;
    bnet_std_Functional_ctor_0bf80(&temporary, &lambda, buffer, room)->MoveTo(result);
    return result;
}
