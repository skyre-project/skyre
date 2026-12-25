// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (the string 'bnet_std::Functional - allocation! (%zu)' names the class; constructor from what the code does)
// Builds a functional from a lambda that captured an object and a shared operation, in the caller's buffer or on the heap.
#include "bnet_shared_operation.h"

extern "C" char DAT_141ae9318[];  // vtables of the callable's base class and of the callable
extern "C" char DAT_141ae9338[];
extern "C" void bnet_DeleteObject_0b860(void* callable);  // 14130b860: destroys and frees it
extern "C" void DestroyObject_0f130(void* callable);  // 14130f130: destroys it

extern "C" bnet::OwnedPointer* sub_14130bdb0(bnet::OwnedPointer* self, bnet::SharedOperationLambda* lambda, bnet::SharedOperationCallable* buffer,
                                             size_t room) {
    return bnet::ConstructFunctional(self, buffer, room, bnet_DeleteObject_0b860, DestroyObject_0f130, [lambda](bnet::SharedOperationCallable* callable) {
        callable->vtbl = DAT_141ae9318;
        callable->lambda.target = lambda->target;
        bnet::MoveConstruct(&callable->lambda.operation, &lambda->operation);
        callable->vtbl = DAT_141ae9338;
    });
}
