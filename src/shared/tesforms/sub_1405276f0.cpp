// name: BGSWaterCollisionManager::CollectMatchingPairs  // src: GUESS (confidence: low) (iterates a 16-byte-stride list, appends elements into a scrap-allocated array via ReserveSlot, calle)
// Appends matching elements from a 16-byte-stride array into a scrap-allocated array.
#include "types/Struct_1405276f0.h"
#include <stdint.h>

namespace {
// Struct_1405276f0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405276f0_item {
    unsigned char _pad_0[0x2C];
    unsigned int collisionLayer;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405276f0_item) == 0x30, "Struct_1405276f0_item layout");
}

namespace {
// Struct_1405276f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405276f0_list {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x10];          // 08  src: GUESS (medium)
    unsigned int elemCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405276f0_list) == 0x20, "Struct_1405276f0_list layout");
}

struct IAllocatorFunctor {
    void* vt;
    char* alloc;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* alloc;
    __forceinline ScrapFunctor(char* a) : vt(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapFunctor() { vt = vtbl_1417e1408; }
};
}  // namespace

extern "C" void sub_1405276f0(Struct_1405276f0_list* list /* src: GUESS (low) */, Struct_1405276f0* target /* src: GUESS (low) */) {
    uintptr_t elemCount = list->elemCount;  // src: GUESS (medium)
    if (!elemCount)
        return;
    char** begin = (char**)(&list->entries);  // src: GUESS (medium)
    char** it = begin;  // src: GUESS (medium)
    if (list->capacity >= 0) {
        it = (char**)*begin;
        begin = it;
    }
    char** last = begin + 2 * elemCount;  // src: GUESS (medium)
    while (it != last) {
        if (target->unk21) {
            Struct_1405276f0_item* item = (Struct_1405276f0_item*)*it;  // src: GUESS (medium)
            if ((item->collisionLayer & 0x7F) == 0x24) {
                IAllocatorFunctor func;
                func.vt = vtbl_1417efb40;
                func.alloc = (char*)target;
                unsigned allocIdx = BSTArrayBase_AddUninitialized(&target->unk18[0], &func, target->unk10, 8);  // src: GUESS (low)
                if (allocIdx != 0xFFFFFFFF)
                    ((char**)target->unk08)[allocIdx] = *it;
                return;
            }
        } else {
            unsigned allocIdx;  // src: GUESS (low)
            {
                ScrapFunctor func((char*)target);
                allocIdx = BSTArrayBase_AddUninitialized(&target->unk18[0], &func, target->unk10, 8);
            }
            if (allocIdx != 0xFFFFFFFF)
                ((char**)target->unk08)[allocIdx] = *it;
        }
        it += 2;
    }
}
