// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// Builds a functional from a lambda that captured an object and a shared operation, in the caller's buffer or on the heap.
#include "bnet_shared_operation.h"

extern "C" char DAT_141ae9298[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae92b8[];
extern "C" void bnet_DeleteObject_0b8a0(void* callable);  // 14130b8a0: destroys and frees it
extern "C" void DestroyObject_0f140(void* callable);  // 14130f140: destroys it

extern "C" bnet::OwnedPointer* sub_14130bf80(bnet::OwnedPointer* self, bnet::SharedOperationLambda* lambda, bnet::SharedOperationCallable* buffer,
                                             size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_0b8a0, DestroyObject_0f140, [lambda](bnet::SharedOperationCallable* callable) {
        callable->vtbl = DAT_141ae9298;
        callable->lambda.target = lambda->target;
        bnet::MoveConstruct(&callable->lambda.operation, &lambda->operation);
        callable->vtbl = DAT_141ae92b8;
    });
}
