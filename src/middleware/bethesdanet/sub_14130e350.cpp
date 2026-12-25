// name: bnet_std::Functional::CopyableCallable::Copy  // src: GUESS (confidence: medium) (copies the lambda and builds a new functional for the copy)
// Builds a functional for a copy of this callable's lambda, in the caller's buffer or on the heap.
#include "bnet_shared_operation.h"

extern "C" bnet::SharedOperation* bnet_Operation_Operation_Copy(bnet::SharedOperation* self, const bnet::SharedOperation* other);  // 14130c790: copy constructor
extern "C" void bnet_Operation_dtor_03f90(bnet::SharedOperation* self);  // 141303f90: destructor
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_0bf80(bnet::OwnedPointer* result, bnet::SharedOperationLambda* lambda, void* buffer, size_t room);  // 14130bf80

extern "C" bnet::OwnedPointer* sub_14130e350(const bnet::SharedOperationCallable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    bnet::SharedOperationLambda lambda;
    lambda.target = self->lambda.target;
    bnet_Operation_Operation_Copy(&lambda.operation, &self->lambda.operation);

    bnet::OwnedPointer temporary;
    bnet::OwnedPointer* created = bnet_std_Functional_ctor_0bf80(&temporary, &lambda, buffer, room);
    *result = *created;
    created->object = nullptr;
    created->deleter = nullptr;
    temporary.Reset();
    bnet_Operation_dtor_03f90(&lambda.operation);
    return result;
}
