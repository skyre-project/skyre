// name: BSScatterTable::Resize  // src: GUESS (confidence: low) (doubles table, rehashes entries, free list at +0x10)
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "task_msg_ref28_spin_guard.h"
#include "skd_ints.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Entry {
    unsigned key;
    unsigned v[3];
    Entry* next;
};
static __forceinline void MMInit() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
}
extern "C" void sub_1407711e0(clib::BSTScatterTableBody* t /* src: GUESS (low) (table object, fields accessed by offset) */) {
    int oldCap = (t->capacity);  // src: GUESS (medium)
    Entry* oldTab = ((Entry*)t->entries);  // src: GUESS (medium)
    u64 newCapacity = (unsigned)(oldCap * 2);  // src: GUESS (medium) element count
    if (oldCap == 0) newCapacity = 8;
    MMInit();
    int newCap = newCapacity;  // src: GUESS (medium)
    Entry* newTab = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCapacity * 0x18, 0, 0);  // src: GUESS (medium)
    t->entries = newTab;
    t->capacity = newCap;
    t->free = newCap;
    t->good = newCap;
    if (newTab != 0 && newCap != 0) {
        Entry* initEntry = newTab;  // src: GUESS (low)
        do {
            initEntry->next = 0;
            initEntry++;
            unsigned remaining = (unsigned)newCapacity - 1;  // src: GUESS (low)
            newCapacity = remaining;
        } while (newCapacity != 0);
    }
    Entry* oldEntry = oldTab;  // src: GUESS (medium)
    if (oldTab != 0) {
        int oldLeft = oldCap;  // src: GUESS (medium)
        while (oldLeft != 0) {
            oldLeft--;
            if (oldEntry->next != 0) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, oldEntry->key);
                Entry* curTab = ((Entry*)t->entries);  // src: GUESS (medium)
                if (curTab != 0) {
                    unsigned mask = (t->capacity) - 1;  // src: GUESS (medium)
                    Entry* dst = curTab + (hash & mask);  // src: GUESS (medium)
                    if (dst->next == 0) {
                        *dst = *oldEntry;
                        dst->next = ((Entry*)t->sentinel);
                        (*(int*)&t->free) -= 1;
                    } else {
                        Entry* freeSlot = 0;  // src: GUESS (medium)
                        int freeCount = (t->free);  // src: GUESS (medium)
                        if (freeCount != 0) {
                            unsigned freeIdx = t->good;  // src: GUESS (medium)
                            Entry* prevFree = 0;  // src: GUESS (low)
                            do {
                                freeIdx = (freeIdx - 1) & mask;
                                t->good = freeIdx;
                                Entry* probe = curTab + freeIdx;  // src: GUESS (low)
                                freeSlot = probe;
                                if (probe->next != 0) freeSlot = prevFree;
                                prevFree = freeSlot;
                            } while (freeSlot == 0);
                            t->free = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, dst->key);
                        Entry* homeSlot = curTab + (((t->capacity) - 1U) & hash2);  // src: GUESS (medium)
                        if (dst == homeSlot) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *oldEntry;
                            }
                            freeSlot->next = dst->next;
                            dst->next = freeSlot;
                        } else {
                            Entry* chain = homeSlot->next;  // src: GUESS (low)
                            Entry* prevChain = homeSlot;  // src: GUESS (low)
                            while (chain != dst) {
                                prevChain = chain;
                                chain = chain->next;
                            }
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *dst;
                            }
                            prevChain->next = freeSlot;
                            *dst = *oldEntry;
                            dst->next = ((Entry*)t->sentinel);
                        }
                    }
                }
            }
            oldEntry++;
        }
        MMInit();
        MemoryManager_Instance_cbuffer.Deallocate(oldTab, 0);
    }
}
