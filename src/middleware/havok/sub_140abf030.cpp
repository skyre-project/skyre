// name: hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::operator=  // src: FO4_PDB (order: between 140abeea0 and 140abf190; same size, bytes alike, no other candidate close; FO4 size 129, here 129)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abf030_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abf030_a2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140abf030_a2) == 0x10, "Struct_140abf030_a2 layout");
}

namespace {
// Struct_140abf030_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abf030_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140abf030_a1) == 0x10, "Struct_140abf030_a1 layout");
}

extern "C" char* DAT_14325bb10;
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" char* sub_140abf030(Struct_140abf030_a1* self /* src: GUESS (medium) */, Struct_140abf030_a2* object /* src: GUESS (low) */) {
    unsigned int eax = self->unk0C;
    char* allocator = hkDefaultMemoryTrackerAllocator_s_allocator;
    (*(void (**)(char*, void*, unsigned int))(*(char**)allocator + 0x10))(
        allocator, self->unk00, 0x18 * (eax + 1));
    unsigned int unk0C = object->unk0C;
    self->unk0C = unk0C;
    self->unk08 = object->unk08;
    void* unk00 = (*(void* (**)(char*, unsigned int))(*(char**)allocator + 8))(
        allocator, 0x18 * (unk0C + 1));
    unsigned int entryCount = self->unk0C + 1;
    self->unk00 = unk00;
    hkString_memCpy((char*)unk00, object->unk00, (char*)(size_t)(unsigned int)(0x18 * entryCount));
    return (char*)self;
}
