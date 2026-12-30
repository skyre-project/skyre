// name: new  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void * hkpMaxSizeMotion::operator new(unsigned int))
// Thread-local dispatch: TlsGetValue(tls) -> obj=[tls+0x58] -> obj->vtbl[1](obj, a1) (tail call).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140b70fd0(unsigned int byteSize /* src: GUESS (high) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    return (__int64)obj->blockAlloc(byteSize);
}
