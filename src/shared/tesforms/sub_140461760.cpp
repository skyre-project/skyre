// name: BSTSmartPointer_assign_sub_140461760  // src: GUESS (confidence: medium) (refcount at +8, AddRef/Release pattern)
#include "types/PathingRequest.h"
#include "types/CombatNavmeshSearchState.h"
#include <intrin.h>

// Refcounted smart-pointer assign: *self = p (AddRef new, Release old via vtbl[0](obj,1)); returns self.
extern "C" void* sub_140461760(CombatNavmeshSearchState* self, PathingRequest* newObj /* src: GUESS (medium) */) {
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
