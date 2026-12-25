// ArmorRatingVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArmorRatingVisitor.h
#include "types/ArmorRatingVisitor.h"
#include "types/TESObjectARMO.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// sub_14073ad00  name: ArmorRatingVisitor::VisitArmor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14073ad00: append a pointer to the BSScrapArray at this+0x20 {alloc +0, data +8, cap +0x10, size +0x18};
// returns the data pointer on success (rax left holding it) or 0xFFFFFFFF.
unsigned long long ArmorRatingVisitor::VisitArmor(TESObjectARMO* item /* src: GUESS (high) */) {
    SKD_FN(14073ad00);
    void* allocFunctor[2];  // src: GUESS (medium) allocator vtable + array address pair
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor[1] = &this->armors;
    unsigned index = BSTArrayBase_AddUninitialized(&this->armorCount, allocFunctor, this->armors.unk10, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        void** items = (void**)this->armors.unk08;  // src: GUESS (medium) array data pointer
        items[index] = item;
        return (unsigned long long)items;
    }
    return index;  // src: GUESS (low)
}

// sub_14073ad90  name: ArmorRatingVisitor::HaveNotVisitedArmor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14073ad90: true when a2 is NOT found in the pointer array at this+0x28 (count at +0x38).
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int ArmorRatingVisitor::HaveNotVisitedArmor(TESObjectARMO* needle /* src: GUESS (medium) */) {
    SKD_FN(14073ad90);
    unsigned entryCount = this->armorCount;  // src: GUESS (medium)
    unsigned matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (high)
    if (entryCount == 0)
        return (unsigned int)(bool)(matchIdx == 0xFFFFFFFFu);
    do {
        if (matchIdx != 0xFFFFFFFFu)
            return (unsigned int)(bool)(false);
        matchIdx = idx;
        if (((void**)(this->armors.unk08))[idx] != (void*)needle)
            matchIdx = 0xFFFFFFFFu;
        idx++;
    } while (idx < entryCount);
    return (unsigned int)(bool)(matchIdx == 0xFFFFFFFFu);
}
