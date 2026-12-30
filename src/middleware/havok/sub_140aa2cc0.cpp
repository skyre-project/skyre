// name: hkReferencedObjectLock::create  // src: GUESS (confidence: medium) (allocates 0x50 bytes on the thread's heap and constructs an hkReferencedObjectLock)
// sub_140aa2cc0: TLS-fetch allocator (size 0x50) -> set header word -> tail-call sub_140aa2d00
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
extern "C" unsigned int DAT_14325a844;
extern "C" long long hkReferencedObjectLock_ctor(void*);  // 140aa2d00
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa2cc0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa2cc0_p {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa2cc0_p) == 0xA, "Struct_140aa2cc0_p layout");
}

extern "C" long long sub_140aa2cc0(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140aa2cc0_p* p = (Struct_140aa2cc0_p*)obj->blockAlloc(0x50);
    p->allocSize = 0x50;
    return hkReferencedObjectLock_ctor(p);
}
