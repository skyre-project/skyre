// name: MovementControllerNPC::RemoveEntriesByType  // src: GUESS (confidence: medium) (removes refcounted entries whose vfunc+8 type matches typeId, fixes 0x40-record indices, clears seco)
// Scans a refcounted pointer array for entries whose vfunc+8 returns a2, removes them, fixes index fields, then bulk-releases the second array when sub_141217cd0() matches a2.
#include "types/MovementMessage.h"
#include "polymorphic_object.h"
#include "types/MovementMessageNewPath.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_releaseRef_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

// Opaque_140799de0_victim: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140799de0_victim;

namespace {
// Struct_140799de0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140799de0_rec {
    unsigned char _pad_0[0x3C];
    unsigned int recIndex;  // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140799de0_rec) == 0x40, "Struct_140799de0_rec layout");
}

namespace {
// Struct_140799de0_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140799de0_entryList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140799de0_entryList) == 0x18, "Struct_140799de0_entryList layout");
}

namespace {
// Struct_140799de0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140799de0_list {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int size;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140799de0_list) == 0x18, "Struct_140799de0_list layout");
}

// ArrayBase::MoveElements: shifts array tail after removal
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980
// MovementMessageWarpToLocation::GetTypeID
extern "C" unsigned int MovementMessageWarpToLocation_GetClassType();  // 141217cd0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p /* src: GUESS (low) */);  // 1411b6ab0

namespace {
__forceinline void releaseRef(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_releaseRef_a0_3*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140799de0(Struct_140799de0_list* container /* src: GUESS (low) */, int typeId /* src: GUESS (medium) */, Struct_140799de0_entryList* entries /* src: GUESS (low) */) {
    Struct_140799de0_list* list = container;  // src: GUESS (medium) refcounted array, count at +0x10
    Struct_140799de0_entryList* entryList = entries;  // src: GUESS (medium) 0x40-byte records, count at +0x10
    char removed = 0;  // src: GUESS (medium) set when any entry is removed
    unsigned int idx;  // src: GUESS (high) loop index
    for (idx = 0; idx < (unsigned int)list->size; ++idx) {
        unsigned long long idx64 = idx;  // src: GUESS (medium)
        MovementMessageNewPath* entry = ((MovementMessageNewPath**)list->items)[idx64];  // src: GUESS (medium) [retyped entry -> MovementMessageNewPath: GUESS (confidence: medium), read off the code]
        if (entry && (int)entry->GetType() == typeId) {
            char** items = (char**)list->items;  // src: GUESS (medium)
            if ((unsigned int)list->size == 1) {
                if (items) {
                    u64 n = 1;  // src: GUESS (medium)
                    do {
                        char* item = *items;  // src: GUESS (medium)
                        releaseRef(item);
                        ++items;
                        --n;
                    } while (n);
                    list->size = 0;
                }
            } else {
                Opaque_140799de0_victim* victim = (Opaque_140799de0_victim*)((char**)list->items)[idx64];  // src: GUESS (medium)
                releaseRef((char*)victim);
                BSTArrayBase_MoveItems(&list->size, list->items, idx, (int)idx + 1,
                                       list->size - (int)idx - 1, 8);
                --list->size;
            }
            for (unsigned int j /* src: GUESS (medium) record loop index */ = 0; j < entryList->count; ++j) {
                Struct_140799de0_rec* rec = &((Struct_140799de0_rec*)entryList->entries)[(unsigned long long)j];  // src: GUESS (medium)
                unsigned int recIdx = rec->recIndex;  // src: GUESS (medium)
                if (recIdx > idx)
                    rec->recIndex = recIdx - 1;
            }
            --idx;
            removed = 1;
        }
    }
    if (typeId != (int)MovementMessageWarpToLocation_GetClassType())
        return removed;  // src: GUESS (low)
    char* cur = (char*)entryList->entries;  // src: GUESS (medium)
    if (cur) {
        unsigned int cnt = entryList->count;  // src: GUESS (medium)
        if (cnt) {
            u64 remaining = cnt;  // src: GUESS (medium)
            do {
                BSPathingLocation_dtor_b6ab0(cur);
                cur += 0x40;
                --remaining;
            } while (remaining);
        }
        entryList->count = 0;
    }
    return 1;
}
