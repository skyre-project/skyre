// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at *holder via InterlockedExchangeAdd, finalises the object when the count was 1)
#include <intrin.h>
// sub_140ec9ef0 -- release a ref-counted pointer holder: atomically decrement the count at *holder;
// when it was 1 (last owner) call the object's finaliser sub_140eca520(obj, 1).
// sub_140eca520 is BSResource::ArchiveStream::~ArchiveStream (known name, comment only).
extern "C" int BSResource_ArchiveStream_dtor_ca520(volatile long* obj, int flag);  // 140eca520
extern "C" int sub_140ec9ef0(volatile long** holder /* src: GUESS (high) */) {
    volatile long* refCount = *holder;  // src: GUESS (medium) refcount object loaded from holder
    int prevCount;  // src: GUESS (medium) count before the decrement
    if (refCount) {
        prevCount = _InterlockedExchangeAdd(refCount, -1);
        if (prevCount == 1) return BSResource_ArchiveStream_dtor_ca520(refCount, 1);  // src: GUESS (low)
    }
    return prevCount;  // src: GUESS (low)
}
