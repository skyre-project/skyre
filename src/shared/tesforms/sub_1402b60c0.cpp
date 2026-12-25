// name: IntrusivePtr::Assign  // src: GUESS (confidence: medium) (addref new, release old, vtable slot 0 deletes)
// sub_1402b60c0 -- intrusive smart-pointer assign: *self = p with addref(p)/release(old) (count at +8, vtable slot 0 deletes).
#include "types/QueuedFile.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long* sub_1402b60c0(s64* self, QueuedFile* newPtr /* src: GUESS (medium) */) {
    QueuedFile* oldPtr = (QueuedFile*)(*self);  // src: GUESS (high) (value read from *self before overwrite)
    if (oldPtr != newPtr) {
        if (newPtr) _InterlockedIncrement((long*)&newPtr->refCount);
        *self = (long long)newPtr;
        if (oldPtr && _InterlockedExchangeAdd((long*)&oldPtr->refCount, -1) == 1)
            ((void (*)(void*, int))(*(QueuedFile_vtbl**)oldPtr)->__vecDelDtor)(oldPtr, 1);
    }
    return self;
}
