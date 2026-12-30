// name: ClearFormCaches  // src: GUESS (confidence: low) (releases refcounted table entries, clears a second table's slots, resets counters; no named callers)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402cb780_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cb780_slot_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cb780_slot_2) == 0x8, "Struct_1402cb780_slot_2 layout");
}

namespace {
// Struct_1402cb780_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cb780_slot {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cb780_slot) == 0x10, "Struct_1402cb780_slot layout");
}
// Releases ref-counted table 1 and clears table 2 entries, then resets counters (sub_1402cb780).
extern "C" void sub_1402db7a0(void);
extern "C" void EmptyFunction_d49c0(void*, void*);  // 1402d49c0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void* DAT_1431df138;
extern "C" int DAT_1431df148;
extern "C" void* DAT_14207bb30;
extern "C" int DAT_14207bb14;
extern "C" int DAT_14207bb18;
extern "C" int DAT_14207bb1c;

extern "C" void sub_1402cb780(void) {
    sub_1402db7a0();
    if (g_QueueParticleUpdate_data) {
        if (g_ClearFormCaches_BSTArrayBase) {
            unsigned remaining = g_ClearFormCaches_BSTArrayBase;  // src: GUESS (medium) loop counter over table 1
            void** cursor = (void**)g_QueueParticleUpdate_data;  // src: GUESS (medium) walks table 1 entries
            do {
                NiRefObject* entry = (NiRefObject*)*cursor;  // src: GUESS (medium) ref-counted entry
                // Drop one reference; the last owner frees the entry.
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++cursor;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_QueueParticleUpdate_data);
        g_ClearFormCaches_BSTArrayBase = 0;
    }
    Struct_1402cb780_slot* slot = (Struct_1402cb780_slot*)g_BSTHashMap_Remove_c99d0_ptr_2;  // src: GUESS (medium) first record of table 2
    int count;  // src: GUESS (medium) number of table 2 records
    if (slot) {
        count = g_ClearFormCaches_int;
        if (count) {
            do {
                --count;
                if (slot->next) {
                    unsigned key = *(unsigned*)slot;  // src: GUESS (low) record key
                    EmptyFunction_d49c0(&key, ((Struct_1402cb780_slot_2*)slot)->unk04);
                    slot->next = 0;
                }
                ++slot;
            } while (count);
            count = g_ClearFormCaches_int;
        }
    } else {
        count = 0;
        g_ClearFormCaches_int = 0;
    }
    g_BSTHashMap_Remove_c99d0_count = count;
    g_ClearFormCaches_int_2 = count;
}
