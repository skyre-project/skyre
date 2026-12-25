// name: ReleaseRefObject  // src: GUESS (confidence: medium) (interlocked decrement on refCount, deletes object when count hits one; a free helper on a pointer-to)
// Reference-counted smart pointer destructor helper
#include <intrin.h>

namespace {
struct RefObj {
    virtual ~RefObj();
    volatile long refCount;
};
}

extern "C" void sub_1409ecd00(RefObj** a1) {
    RefObj* obj = *a1;
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        delete obj;
    }
}
