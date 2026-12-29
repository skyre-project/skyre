// name: hkpBvAgent::createBvShapeAgent  // src: HAVOK_SDK (matching code (stage gap, score 0.817))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7b5d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7b5d0_obj {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c7b5d0_obj) == 0xA, "Struct_140c7b5d0_obj layout");
}

extern "C" void* hkpBvAgent_ctor(void*, void*, void*, void*, void*);  // 140c7b510
extern "C" unsigned DAT_14325a844;

// allocates a 0x28-byte node from the TLS allocator, tags it with size, and constructs it
struct Opaque_140c7b5d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7b5d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7b5d0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7b5d0(Opaque_140c7b5d0_a1* a1, Opaque_140c7b5d0_a2* a2, Opaque_140c7b5d0_a3* a3, hkpSimpleConstraintContactMgr* a4) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    unsigned short sz = 0x28;
    Struct_140c7b5d0_obj* obj = (Struct_140c7b5d0_obj*)(char*)mm->blockAlloc(sz);
    obj->unk08 = sz;
    return hkpBvAgent_ctor(obj, a1, a2, a3, a4);
}
