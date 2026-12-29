// name: hkMapBase<int, int, hkMapOperations<int> >::hkMapBase<int, int, hkMapOperations<int> >  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMapBase<int,int,hkMapOperations<int> >::hkMapBase<int,int,hkMapOperations<int> >(void *,int))
// sub_140c77a90: calls sub_140c783b0(a1) then returns a1 unchanged.
#include <windows.h>

extern "C" void BSScatterTable_InitBuffer(void* p, long long, long long);  // 140c783b0

struct Opaque_140c77a90_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c77a90(Opaque_140c77a90_a1* self, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    BSScatterTable_InitBuffer(self, buf, byteSize);
    return self;
}
