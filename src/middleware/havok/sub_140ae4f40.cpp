// name: hkbRegisteredGenerator::~hkbRegisteredGenerator  // src: EXE (RTTI: slot 0 of hkbRegisteredGenerator's vtable, the deleting destructor)
// Clears +0x30 handle, runs base release, and if flags&1 dispatches via TLS object vtable (or sub_141177a80 when flags&4).
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae4f40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae4f40_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x26];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140ae4f40_self) == 0x38, "Struct_140ae4f40_self layout");
}

struct RefObj;
struct Obj;

extern "C" unsigned long DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae4f40(Obj* self, unsigned char flags) {
    void* payload = ((Struct_140ae4f40_self*)self)->unk30;
    if (payload)
        hkReferencedObject_RemoveReference((RefObj*)payload);
    ((Struct_140ae4f40_self*)self)->unk30 = 0;
    hkbNode_dtor_d1a70(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x60);
        return self;
    }
    unsigned short memSize = ((Struct_140ae4f40_self*)self)->memSize;
    unsigned allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x60;
    else
        allocSize = memSize;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, allocSize);
    return self;
}
