// name: hkMemoryRouter::easyAlloc  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void * hkMemoryRouter::easyAlloc(hkMemoryAllocator &,int))
// sub_140aa3a10 -- allocate n+16 bytes through the allocator's vslot 1, stamp a 16-byte header
// {allocator, n} and return the payload pointer.
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140aa3a10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa3a10_p {
    unsigned char _pad_0[0x8];
    int allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa3a10_p) == 0xC, "Struct_140aa3a10_p layout");
}

extern "C" void* sub_140aa3a10(void** alloc, int n) {
    Struct_140aa3a10_p* p = (Struct_140aa3a10_p*)((void** (*)(void*, int))(*(void***)alloc)[1])(alloc, n + 0x10);
    ((void**)p)[0] = alloc;
    p->allocSize = n;
    return (void**)p + 2;
}
