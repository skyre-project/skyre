// name: bnet::Telemetry::EventOperation::CreateCallback  // src: GUESS (confidence: low) (copies the operation into a new callable)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "bnet_shared_operation.h"
#include <windows.h>

extern "C" bnet::SharedOperation* bnet_Operation_Operation_Copy(bnet::SharedOperation* self, const bnet::SharedOperation* other) throw(...);  // 14130c790: copy constructor
extern "C" void bnet_Operation_dtor_03f90(bnet::SharedOperation* self);  // 141303f90: destructor
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_0b9e0(bnet::OwnedPointer* result, bnet::SharedOperationLambda* lambda, void* buffer, size_t room) throw(...);  // 14130b9e0

namespace {
struct LambdaCopy : bnet::SharedOperationLambda {
    explicit __forceinline LambdaCopy(const bnet::SharedOperationLambda& other) {
        target = other.target;
        bnet_Operation_Operation_Copy(&operation, &other.operation);
    }
    __forceinline ~LambdaCopy() { bnet_Operation_dtor_03f90(&operation); }
};
}  // namespace

extern "C" bnet::OwnedPointer* sub_14130e150(const bnet::SharedOperationCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) throw(...) {
    LambdaCopy lambda(self->lambda);
    bnet::TemporaryFunctional temporary;
    bnet_std_Functional_ctor_0b9e0(&temporary, &lambda, buffer, room)->MoveTo(result);
    return result;
}
