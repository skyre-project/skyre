// name: new  // src: HAVOK_SDK (between matched neighbours of the same object 0.684; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void * hkMapBase<void *,int,hkMapOperations<void *> >::operator new(unsigned int))
// sub_140c77b60: fetch TLS object, load its +0x58 subobject, tail-dispatch vslot 1 with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140c77b60(unsigned int byteSize /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (long long)obj->blockAlloc(byteSize);
}
