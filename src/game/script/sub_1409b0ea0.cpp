// name: ScriptEntryList::Free  // src: GUESS (confidence: low) (releases refcounted entries in a 0x18-stride array, frees buffer via MemoryManager::Deallocate, rese)
#include "polymorphic_object.h"
#include "types/SkyrimScript__Internal__CallbackList.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409b0ea0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b0ea0_entries {
    unsigned char _pad_0[0x8];
    char* callbackList;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b0ea0_entries) == 0x18, "Struct_1409b0ea0_entries layout");
}

namespace {
// Struct_1409b0ea0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b0ea0_list {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b0ea0_list) == 0x28, "Struct_1409b0ea0_list layout");
}
// sub_1409b0ea0: clear a fixed-stride array of ref-counted entries, free the buffer, reset the header.
extern "C" void EmptyFunction_b1850(void*, void*);  // 1409b1850
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1409b0ea0(Struct_1409b0ea0_list* list /* src: GUESS (low) */) {
    // list+0x20: entry buffer, list+4: 64-bit count/capacity pair, list+0xc: flags
    Struct_1409b0ea0_entries* entries = (Struct_1409b0ea0_entries*)list->entries;  // src: GUESS (medium)
    if (!entries) {
        *(unsigned long long*)&list->capacity = 0;
        list->unk0C = 0;
        return;
    }
    unsigned remaining = list->capacity;  // src: GUESS (medium)
    if (remaining) {
        do {
            --remaining;
            // each entry is 0x18 bytes; release its ref-counted pointer if it is set
            if (entries->next) {
                EmptyFunction_b1850(entries, &entries->callbackList);
                entries->next = 0;
                SkyrimScript__Internal__CallbackList* refCounted = (SkyrimScript__Internal__CallbackList*)entries->callbackList;  // src: GUESS (medium) [retyped refCounted -> SkyrimScript__Internal__CallbackList: GUESS (confidence: medium), read off the code]
                // the entry drops its reference; the object is destroyed only when the count was 1
                if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
                    ((PolymorphicObject*)refCounted)->DeletingDtor(1);
                BSFixedString_Release(entries);
            }
            ++entries;
        } while (remaining);
        entries = (Struct_1409b0ea0_entries*)list->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // free the buffer through the memory manager (MemoryManager::Deallocate)
    MemoryManager_Instance_cbuffer.Deallocate(entries, false);
    *(unsigned long long*)&list->capacity = 0;
    list->entries = 0;
    list->unk0C = 0;
}
