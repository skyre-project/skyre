// name: hkbAttributeModifier::~hkbAttributeModifier  // src: EXE (RTTI: slot 0 of hkbAttributeModifier's vtable, the deleting destructor)
// sub_140ae19e0: reset object buffer (free old storage, reinit), then optional TLS-allocator release by flag bits.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ae19e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae19e0_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x2E];
    unsigned char name[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* entries;                        // 50  src: GUESS (medium)
    unsigned int count;                 // 58  src: GUESS (medium)
    unsigned int capacity;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ae19e0_self) == 0x60, "Struct_140ae19e0_self layout");
}

struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Obj* sub_140ae19e0(Obj* node /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    Struct_140ae19e0_self* self = (Struct_140ae19e0_self*)node;
    unsigned int capacity = self->capacity;
    self->count = 0;
    if ((int)capacity >= 0) {
        void* p = self->entries;
        unsigned int sz = (capacity & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, sz);
    }
    self->entries = 0;
    self->capacity = 0x80000000;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(node);
    if ((deleteFlags & 1) == 0)
        return node;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(Obj*, unsigned int))crt_global_delete)(node, 0x60);
        return node;
    }
    unsigned short memSize = self->memSize;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x60;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(node, allocSize);
    return node;
}
