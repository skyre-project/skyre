// name: BSTSmartPointer_assign_sub_140461760  // src: GUESS (confidence: medium) (refcount at +8, AddRef/Release pattern)
#include "types/PathingRequest.h"
#include <intrin.h>

namespace {
// Struct_140461760_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140461760_self {
    void* pathingRequest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140461760_self) == 0x8, "Struct_140461760_self layout");
}
// Refcounted smart-pointer assign: *self = p (AddRef new, Release old via vtbl[0](obj,1)); returns self.
extern "C" void* sub_140461760(Struct_140461760_self* self, PathingRequest* newObj /* src: GUESS (medium) */) {
    PathingRequest* oldObj = (PathingRequest*)self->pathingRequest;  // src: GUESS (medium) [retyped oldObj -> PathingRequest: GUESS (confidence: medium), read off the code]
    if (((void*)newObj) != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        self->pathingRequest = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)(&oldObj->_refCount), -1) == 1)
            ((void (*)(void*, int))(*(PathingRequest_vtbl**)oldObj)->__vecDelDtor)(oldObj, 1);
    }
    return self;
}
