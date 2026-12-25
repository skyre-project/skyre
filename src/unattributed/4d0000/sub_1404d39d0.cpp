// name: BSScrapArray::PushBack  // src: GUESS (confidence: medium) (reserves a 0x18-byte slot via BSArrayBase::ReserveSlot, then copies the record into it)
// Scrap-array push: allocate a 0x18-byte slot via BSScrapArrayAllocator and copy record a2 into it.
#include "types/_nested.h"
#include "types/Struct_1404d1690.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d39d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d39d0_slot {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d39d0_slot) == 0x18, "Struct_1404d39d0_slot layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1404d39d0(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, Struct_1404d1690* record /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium) allocator callback bound to the array
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = (char*)scrapArray;
        unsigned index = BSTArrayBase_AddUninitialized(&scrapArray->size, &functor,  // src: GUESS (low)
                                                       scrapArray->capacity, 0x18);  // src: GUESS (medium) slot index returned by allocator
        if (index != 0xFFFFFFFFu) {
            // Copy the 0x18-byte record into the newly allocated slot.
            Struct_1404d39d0_slot* slot = &((Struct_1404d39d0_slot*)scrapArray->data)[(size_t)index];  // src: GUESS (medium) destination slot
            slot->unk00 = *(unsigned long long*)record;
            slot->unk08 = record->unk08;
            slot->unk10 = record->unk10;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
