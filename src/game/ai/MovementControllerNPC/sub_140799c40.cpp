// name: `anonymous namespace'::RemoveMessagesOfType<BSScrapArrayAllocator>  // src: LE_MAP (??$RemoveMessagesOfType@VBSScrapArrayAllocator@@@?A0xb829dea2@@YA_NAAV?$BSTArray@V?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@VBSScrapArrayAllocator@@@@IAAV?$BSTArray@UOptWarpToMessage@@VBSScrapArrayAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.2, 6.7 above the next one)
#include "polymorphic_object.h"
#include "types/MovementMessagePathFailed.h"
#include <intrin.h>
// sub_140799c40: remove matching refcounted entries from array at a1+8 (count a1+0x18), fix indices in a3, and on sub_141217cd0()==a2 release a3's array.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140799c40_otherEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140799c40_otherEntry {
    unsigned char _pad_0[0x3C];
    unsigned int otherIndex;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140799c40_otherEntry) == 0x40, "Struct_140799c40_otherEntry layout");
}

namespace {
// Struct_140799c40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140799c40_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140799c40_list) == 0x20, "Struct_140799c40_list layout");
}

extern "C" unsigned int MovementMessageWarpToLocation_GetClassType(void);  // 141217cd0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char sub_140799c40(Struct_140799c40_list* list /* src: GUESS (low) */, int ownerId /* src: GUESS (medium) */, Struct_140799c40_list* other /* src: GUESS (low) */) {
    char removed = 0;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    // Walk the list; removing an entry shifts the rest down, so re-check the same slot afterwards.
    for (i = 0; i < list->count; ++i) {
        char** arr = (char**)list->entries;  // src: GUESS (medium)
        MovementMessagePathFailed* entry = (MovementMessagePathFailed*)arr[i];  // src: GUESS (medium) [retyped entry -> MovementMessagePathFailed: GUESS (confidence: medium), read off the code]
        if (entry && entry->GetType() == (unsigned int)ownerId) {
            char** arr2 = (char**)list->entries;  // src: GUESS (medium)
            if (list->count == 1) {
                if (arr2) {
                    int remaining = 1;  // src: GUESS (low)
                    do {
                        MovementMessagePathFailed* ref = (MovementMessagePathFailed*)*arr2;  // src: GUESS (medium) [retyped ref -> MovementMessagePathFailed: GUESS (confidence: medium), read off the code]
                        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                            ((PolymorphicObject*)ref)->DeletingDtor(1);
                        ++arr2;
                        --remaining;
                    } while (remaining);
                    list->count = 0;
                }
            } else {
                MovementMessagePathFailed* removedEntry = (MovementMessagePathFailed*)arr2[i];  // src: GUESS (medium) [retyped removedEntry -> MovementMessagePathFailed: GUESS (confidence: medium), read off the code]
                if (removedEntry && _InterlockedExchangeAdd((volatile long*)&removedEntry->_refCount, -1) == 1)
                    ((PolymorphicObject*)removedEntry)->DeletingDtor(1);
                BSTArrayBase_MoveItems(&list->count, list->entries, i, (int)i + 1,
                                       (int)list->count - (int)i - 1, 8);
                --list->count;
            }
            // Entries in the second array (0x40 bytes each) referencing a higher index shift down by one.
            for (unsigned int j = 0; j < other->count; ++j) {  // src: GUESS (medium)
                Struct_140799c40_otherEntry* otherEntry = (Struct_140799c40_otherEntry*)((char*)other->entries + ((unsigned long long)j << 6));  // src: GUESS (medium)
                unsigned int otherIdx = otherEntry->otherIndex;  // src: GUESS (medium)
                if (otherIdx > i)
                    otherEntry->otherIndex = otherIdx - 1;
            }
            --i;
            removed = 1;
        }
    }
    if ((unsigned int)ownerId != MovementMessageWarpToLocation_GetClassType())
        return removed;  // src: GUESS (low)
    // Owner matches the special ID: release every entry of the second array.
    char* cur = (char*)other->entries;  // src: GUESS (medium)
    if (cur) {
        unsigned int count = other->count;  // src: GUESS (medium)
        if (count) {
            u64 n = count;  // src: GUESS (low)
            do {
                BSPathingLocation_dtor_b6ab0(cur);
                cur += 0x40;
                --n;
            } while (n);
        }
        other->count = 0;
    }
    return 1;
}
