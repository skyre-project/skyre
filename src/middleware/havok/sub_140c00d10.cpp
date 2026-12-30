// name: hkLocalNamedMap::hkLocalNamedMap_FromNames  // src: GUESS (confidence: low) (makes an array on the stack allocator and a name table and adds the given names (sub_140c01190))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c00d10: init a bump-allocated buffer header from TLS arena (returns a1)
#include "types/hkMemoryRouter.h"
#include "types/Struct_140c00d10.h"
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c00d10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c00d10_p {
    unsigned char _pad_0[0x20];
    unsigned char nameMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c00d10_p) == 0x28, "Struct_140c00d10_p layout");
}

namespace {
// Struct_140c00d10_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c00d10_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140c00d10_Value) == 0x28, "Struct_140c00d10_Value layout");
}
struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void* hkLocalNamedMap_addNames(void* a1, void* a2, unsigned a3);  // 140c01190
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

struct Opaque_140c00d10_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c00d10(Struct_140c00d10* self, Opaque_140c00d10_a2* a2, unsigned numNames /* src: GUESS (medium) */) {
    Struct_140c00d10* p = self;
    void* current = 0;
    p->names = 0;
    p->nameCount = 0;
    p->nameCapacity = 0x80000000u;
    p->unk18 = numNames;
    if (numNames) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocBytes = (8u * numNames + 0x7Fu) & 0xFFFFFF80u;
        current = Value->stack.cur;
        unsigned long long newCurrent = (long long)current + (long long)allocBytes;
        if (allocBytes > Value->stack.slabSize || newCurrent > (unsigned long long)Value->stack.end)
            current = hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, allocBytes);
        else
            *(unsigned long long*)&Value->stack.cur = newCurrent;
    }
    p->names = current;
    p->unk10 = current;
    p->nameCapacity = numNames | 0x80000000u;
    hkCachedHashMap_ctor_b5560((void**)((Struct_140c00d10_p*)p)->nameMap);
    hkLocalNamedMap_addNames(self, a2, numNames);
    return self;
}
