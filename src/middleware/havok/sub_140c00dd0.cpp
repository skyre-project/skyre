// name: hkLocalNamedMap::hkLocalNamedMap_FromPairs  // src: GUESS (confidence: low) (makes an array on the stack allocator and a name table and adds the given entries (sub_140c01260))
#include "types/hkMemoryRouter.h"
#include "types/Struct_140c00dd0.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c00dd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c00dd0_p {
    unsigned char _pad_0[0x20];
    unsigned char nameMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00dd0_p) == 0x28, "Struct_140c00dd0_p layout");
}

struct Lifo {
    char pad0[0x10];
    int limit;
    int pad14;
    char* cur;
    char* end;
};

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void* hkLocalNamedMap_addPairs(void* self, void* src, unsigned n);  // 140c01260
extern "C" unsigned DAT_14325a844;

// constructs an array header, allocating count*8 bytes from the TLS scrap heap, then fills it
struct Opaque_140c00dd0_src;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c00dd0(Struct_140c00dd0* self, Opaque_140c00dd0_src* src, unsigned count) {
    Struct_140c00dd0* p = self;
    char* mem = 0;
    p->names = 0;
    p->nameCount = 0;
    p->nameCapacity = 0x80000000u;
    p->unk18 = count;
    if (count) {
        hkMemoryRouter* l = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (count * 8 + 0x7F) & 0xFFFFFF80u;
        mem = (char*)l->stack.cur;
        char* n = mem + sz;
        if (sz > l->stack.slabSize || n > (char*)l->stack.end)
            mem = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)l, sz);
        else
            l->stack.cur = n;
    }
    p->names = mem;
    p->unk10 = mem;
    p->nameCapacity = count | 0x80000000u;
    hkCachedHashMap_ctor_b5560((void**)((Struct_140c00dd0_p*)p)->nameMap);
    hkLocalNamedMap_addPairs(self, src, count);
    return self;
}
