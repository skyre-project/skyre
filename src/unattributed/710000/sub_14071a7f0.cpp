// name: BSPathingAvoidNodeArray::AddNode  // src: GUESS (confidence: medium) (Appends a 0x24-byte node with point, two sizes and type; caller fills the request's avoidNodeArray)
// Append/grow a 36-byte record into a BSTArray via sub_140ce0a20, then fill fields.
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14071a7f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14071a7f0_entry {
    unsigned int sourceX;                 // 00  src: GUESS (low)
    unsigned int sourceY;                 // 04  src: GUESS (low)
    unsigned int sourceZ;                 // 08  src: GUESS (low)
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    float posX;                        // 18  src: GUESS (low)
    float posY;                        // 1C  src: GUESS (low)
    unsigned int flags;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14071a7f0_entry) == 0x28, "Struct_14071a7f0_entry layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    void* self;
};
}
extern "C" unsigned sub_14071a7f0(clib::BSTArray<void>* self, unsigned* rec, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    Functor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = self;
    unsigned index;  // src: GUESS (medium) (result of the grow call, index of new record)
    try {
        index = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x24);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu) {
            char* data = (char*)self->data;
            // 36-byte records: index * 9 dwords
            Struct_14071a7f0_entry* entry = (Struct_14071a7f0_entry*)(data + ((size_t)index * 9) * 4);  // src: GUESS (medium) (record base address)
            entry->sourceX = rec[0];
            entry->sourceY = rec[1];
            entry->sourceZ = rec[2];
            (*(unsigned long long*)&entry->unk0C) = 0;
            entry->unk14 = 0;
            entry->posX = posX;
            entry->posY = posY;
            entry->flags = flags;
        }
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
