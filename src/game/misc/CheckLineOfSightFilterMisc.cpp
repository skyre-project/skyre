// CheckLineOfSightFilterMisc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckLineOfSightFilterMisc.h
#include "types/CheckLineOfSightFilterMisc.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418fc068[];
struct Opaque_1412043c0_a2;
namespace {
struct Entry {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t flags;
};

struct Container {
    char pad0[0x28];
    Entry* entries;
};

struct Ref {
    Container* container;
    uint16_t index;
};

__forceinline bool test_bit(uint32_t v, unsigned shift) {
    return (uint8_t)(v >> shift) & 1;
}
}

// sub_1405e5250  name: CheckLineOfSightFilterMisc::`scalar deleting destructor'  // src: LE_MAP (??_GCheckLineOfSightFilterMisc@@UAEPAXI@Z, matched by vtable slot 0x0 of CheckLineOfSightFilterMisc)
// Scalar deleting dtor for BSPathing::CheckLineOfSightFilter: set vtable, free if flag bit0 set.
CheckLineOfSightFilterMisc* CheckLineOfSightFilterMisc::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e5250);
    *(void**)this = BSPathing_CheckLineOfSightFilter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1412043c0  name: CheckLineOfSightFilterMisc::CanCrossEdge  // src: LE_MAP (?CanCrossEdge@CheckLineOfSightFilterMisc@@UAE_NABUBSFastNavmeshEdgeHandle@@0@Z, matched by vtable slot 0x1 of CheckLineOfSightFilterMisc)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1412043c0: checks entry flags in a table indexed by a3[4]
unsigned int CheckLineOfSightFilterMisc::CanCrossEdge_1412043c0(void* edge__p, void* object__p) {
    SKD_FN(1412043c0);
    const char* filter = (const char*)this;
    Opaque_1412043c0_a2* edge /* src: GUESS (medium) */ = (Opaque_1412043c0_a2*)edge__p;
    const Ref* object /* src: GUESS (low) */ = (const Ref*)object__p;
    uint32_t flags = object->container->entries[object->index].flags;
    if (test_bit(flags, 9))
        return (unsigned int)(bool)(false);
    if (test_bit(flags, 4) && filter[8] != 0)
        return (unsigned int)(bool)(false);
    if ((flags & 0x80001000u) != 0)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(true);
}
