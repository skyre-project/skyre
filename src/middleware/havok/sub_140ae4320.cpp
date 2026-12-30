// name: hkbMirrorModifier::~hkbMirrorModifier  // src: EXE (RTTI: slot 0 of hkbMirrorModifier's vtable, the deleting destructor)
// sub_140ae4320: sub-object teardown/free dispatch on flag bits; returns this.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae4320_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae4320_a1 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x2E];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae4320_a1) == 0x40, "Struct_140ae4320_a1 layout");
}

struct Obj;

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Obj* sub_140ae4320(Obj* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    unsigned char f = deleteFlags;
    hkStringPtr_dtor(((Struct_140ae4320_a1*)self)->unk38);
    hkbNode_dtor_d1a70(self);
    if (!(f & 1))
        return self;
    if (f & 4) {
        ((void (*)(Obj*, unsigned int))crt_global_delete)(self, 0x58);
        return self;
    }
    unsigned short memSize = ((Struct_140ae4320_a1*)self)->allocSize;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x58;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
