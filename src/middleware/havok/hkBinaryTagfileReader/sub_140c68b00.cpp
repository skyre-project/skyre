// name: `anonymous namespace'::Reader::ForwardReferences::~ForwardReferences  // src: FO4_PDB (order: between 140c68420 and 140c6a190; same size, bytes alike, no other candidate close; FO4 size 134, here 134)
// sub_140c68b00: releases the two buffers in a growable array struct via the global allocator vtable, then resets its fields.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c68b00.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c68b00(Struct_140c68b00* p) {
    long long result;
    int secondCapFlags = p->unk1C;
    p->unk18 = 0;
    if (secondCapFlags >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, p->objectMembers, (secondCapFlags & 0x3fffffff) << 4);
    }
    p->objectMembers = 0;
    p->unk1C = 0x80000000;
    int firstCapFlags = p->unk0C;
    p->arraySlotCount = 0;
    if (firstCapFlags >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, p->arraySlots, (firstCapFlags & 0x3fffffff) << 4);
    }
    p->unk0C = 0x80000000;
    p->arraySlots = 0;
    return result;
}
