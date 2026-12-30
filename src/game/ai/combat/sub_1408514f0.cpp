// name: CombatManager::ClearData  // src: LE_MAP (?ClearData@CombatManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Teardown of subsystem object: releases slot table, global caches, and owned sub-objects.
#include "types/Struct_1408514f0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1408514f0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408514f0_arr_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408514f0_arr_2) == 0x10, "Struct_1408514f0_arr_2 layout");
}

namespace {
// Struct_1408514f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408514f0_obj {
    unsigned char _pad_0[0x8];
    unsigned char targetingTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408514f0_obj) == 0x10, "Struct_1408514f0_obj layout");
}

namespace {
// Struct_1408514f0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408514f0_arr {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408514f0_arr) == 0x18, "Struct_1408514f0_arr layout");
}

// Opaque_1408514f0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408514f0_entry;

namespace {
// Struct_1408514f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408514f0_owner {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned int freeIndex;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* ent;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408514f0_owner) == 0x30, "Struct_1408514f0_owner layout");
}

namespace {
// Struct_1408514f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatManager at the same offsets
struct Struct_1408514f0_self {
    unsigned char _pad_0[0x8];
    void* combatGroupsBase;  // 08
    unsigned char _pad_10[0x2];
    unsigned short count;  // 12  src: GUESS (low)
    unsigned char _pad_14[0xC];
    void* localActorTargetingMap;       // 20  // src: FO4_PDB (confidence: medium) (CombatManager::pLocalActorTargetingMap)
    void* threatMap;                        // 28
    void* entryTable;                        // 30  src: GUESS (low)
    void* combatSlots;                        // 38  src: GUESS (medium)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1408514f0_self) == 0x48, "Struct_1408514f0_self layout");
}

extern "C" void EmptyFunction_50f70();  // 140850f70
extern "C" void EmptyFunction_54ca0();  // 140854ca0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void CombatGroup_dtor_18310(void*);  // 140818310
extern "C" void MemoryManager_ClearEntryTable(void*);  // 140812160
extern "C" void sub_1408641a0(void*);
extern "C" void CombatSlotArray_ClearSlots(void*);  // 14085bd70
extern "C" void BSTScatterTable_dtor(void*);  // 140854890
extern "C" void CombatPathManager_dtor(void*, unsigned long long);  // 1408dc9a0

extern "C" void* DAT_143254a70;
extern "C" void* DAT_143254a80;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
typedef void (*pp_fn)(void*, void*);
__forceinline void rel(void* p /* src: GUESS (medium) */, unsigned sz /* src: GUESS (medium) */) {
    operator_delete_sized(p, sz);
}
__forceinline void rel_pp(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */) {
    ((pp_fn)EmptyFunction_50f70)(a, b);
}
__forceinline void rel_ip(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */) {
    ((pp_fn)EmptyFunction_54ca0)(a, b);
}
}

extern "C" void sub_1408514f0(Struct_1408514f0_self* self /* src: GUESS (medium) */) {
    // release each slot entry in the slot table
    unsigned int i = 0;  // src: GUESS (high)
    WORD count = self->count;  // src: GUESS (high)
    if (count) {
        do {
            char* slots = (char*)self->combatGroupsBase;  // src: GUESS (medium)
            Opaque_1408514f0_entry* entry = (Opaque_1408514f0_entry*)*ARRAY_ELEMENT(char*, slots, i);  // src: GUESS (medium)
            if (entry) {
                CombatGroup_dtor_18310(entry);
                rel(entry, 0x168);
            }
            ++i;
            count = self->count;
        } while (i < count);
    }
    // clear the slot table pointers
    WORD j = 0;  // src: GUESS (high)
    if (count) {
        do {
            ((void**)self->combatGroupsBase)[(unsigned)j] = 0;
            j = j + 1;
        } while (j < (WORD)self->count);
    }
    *(unsigned*)&self->count = 0;

    // global cache: release its array entries, then the array itself
    Struct_1408514f0* cache = (Struct_1408514f0*)CombatMagicEffectDataManager_pInstance;  // src: GUESS (medium)
    if (cache) {
        Struct_1408514f0_arr* arr = (Struct_1408514f0_arr*)cache->entries;  // src: GUESS (medium)
        if (arr) {
            unsigned remaining = cache->unk14;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (arr->next) {
                        rel_pp(arr, ((Struct_1408514f0_arr_2*)arr)->unk08);
                        arr->next = 0;
                    }
                    ++arr;
                } while (remaining);
                arr = (Struct_1408514f0_arr*)cache->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
            cache->entries = 0;
        }
        cache->unk14 = 0;
        cache->unk18 = 0;
        CombatMagicEffectDataManager_pInstance = 0;
    }

    if (CombatPathManager_pInstance) {
        CombatPathManager_dtor(CombatPathManager_pInstance, j);
        CombatPathManager_pInstance = 0;
    }

    rel(self->unk40, 1);

    // release owned sub-objects
    clib::BSTScatterTable* sub = (clib::BSTScatterTable*)self->entryTable;  // src: GUESS (medium) [retyped sub -> clib::BSTScatterTable: GUESS (confidence: medium), read off the code]
    if (sub) {
        MemoryManager_ClearEntryTable(sub);
        rel(sub, 0x38);
    }
    sub = (clib::BSTScatterTable*)self->threatMap;
    if (sub) {
        sub_1408641a0(sub);
        rel(sub, 0x40);
    }
    sub = (clib::BSTScatterTable*)self->combatSlots;
    if (sub) {
        CombatSlotArray_ClearSlots(sub);
        rel(sub, 0x38);
    }

    // owner table: release keyed entries and reset counters
    Struct_1408514f0_owner* owner = (Struct_1408514f0_owner*)self->localActorTargetingMap;  // src: GUESS (medium)
    Struct_1408514f0_arr* ent = (Struct_1408514f0_arr*)owner->ent;  // src: GUESS (medium)
    if (ent) {
        unsigned count2 = owner->capacity;  // src: GUESS (medium)
        if (count2) {
            do {
                --count2;
                if (ent->next) {
                    int key = *(int*)ent;  // src: GUESS (low)
                    rel_ip(&key, ((Struct_1408514f0_arr_2*)ent)->unk08);
                    ent->next = 0;
                }
                ++ent;
            } while (count2);
            count2 = owner->capacity;
        }
        owner->freeCount = count2;
        owner->freeIndex = count2;
    } else {
        owner->capacity = 0;
        owner->freeCount = 0;
        owner->freeIndex = 0;
    }

    Struct_1408514f0_obj* obj = (Struct_1408514f0_obj*)self->localActorTargetingMap;  // src: GUESS (medium)
    if (obj) {
        BSTScatterTable_dtor(&obj->targetingTable);
        rel(obj, 0x30);
    }
}
