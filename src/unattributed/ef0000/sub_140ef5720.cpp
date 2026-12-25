// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity from +4, reinserts entries by hash with chaining, frees old storage)
// sub_140ef5720: grows a chained scatter table (BSTScatterTable) and rehashes. Layout: +4 capacity, +8 free count, +0xC
// free cursor, +0x10 end-of-chain sentinel, +0x20 entries (0x18 bytes each: key, value, next; next == 0 = free slot).
// New capacity = 2*old (8 when empty); entries are reinserted by hash(key) & (cap-1) with collision chaining; old
// storage is freed. When no free slot is found retail raises the CRT invalid-parameter path (and then writes through
// null at +0x10 in one branch) -- kept.
#include "types/MemoryManager.h"
#include "types/_nested.h"
extern "C" __declspec(dllimport) int* _errno(void);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Ent {
    unsigned long long key;
    unsigned long long val;
    unsigned long long next;
};
}

extern "C" void sub_140ef5720(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    int oldCap = self->capacity;  // src: GUESS (medium)
    Ent* oldEnts = (Ent*)self->entries;  // src: GUESS (medium)
    unsigned newCap = 2 * oldCap;  // src: GUESS (medium)
    if (!oldCap) newCap = 8;  // empty table starts at 8 slots
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Ent* newEnts = (Ent*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * 0x18, 0, 0);  // src: GUESS (medium)
    self->entries = newEnts;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newEnts && newCap) {
        Ent* p = newEnts;  // src: GUESS (low)
        do {
            p->next = 0;
            ++p;
            --newCap;
        } while (newCap);
    }
    if (!oldEnts) return;
    Ent* cur = oldEnts;  // src: GUESS (medium)
    if (oldCap) {
        do {
            --oldCap;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Ent* tbl = (Ent*)self->entries;  // src: GUESS (medium)
                if (tbl) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Ent* home = tbl + ((unsigned long long)mask & hash1);  // src: GUESS (medium)
                    if (home->next) {
                        unsigned freeCnt = self->free;  // src: GUESS (medium)
                        Ent* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCnt) {
                            unsigned cursor = self->good;  // src: GUESS (medium)
                            do {
                                cursor = mask & (cursor - 1);
                                self->good = cursor;
                                Ent* t = tbl + cursor;  // src: GUESS (low)
                                if (t->next) t = freeSlot;
                                freeSlot = t;
                            } while (!freeSlot);
                            self->free = freeCnt - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, home->key);
                        Ent* homeOfVictim = tbl + ((unsigned long long)(self->capacity - 1) & hash2);  // src: GUESS (medium)
                        if (home == homeOfVictim) {
                            if (freeSlot) {
                                freeSlot->key = cur->key;
                                freeSlot->val = cur->val;
                                freeSlot->next = cur->next;
                                freeSlot->next = home->next;
                                home->next = (unsigned long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                (*(volatile unsigned long long*)&freeSlot->next) = home->next;
                                home->next = 0;
                            }
                        } else {
                            Ent* walk = (Ent*)homeOfVictim->next;  // src: GUESS (low)
                            while (walk != home) {
                                homeOfVictim = walk;
                                walk = (Ent*)walk->next;
                            }
                            if (freeSlot) {
                                freeSlot->key = home->key;
                                freeSlot->val = home->val;
                                freeSlot->next = home->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            homeOfVictim->next = (unsigned long long)freeSlot;
                            home->key = cur->key;
                            home->val = cur->val;
                            home->next = cur->next;
                            home->next = (unsigned long long)self->sentinel;
                        }
                    } else {
                        home->key = cur->key;
                        home->val = cur->val;
                        home->next = cur->next;
                        home->next = (unsigned long long)self->sentinel;
                        --self->free;
                    }
                }
            }
            ++cur;
        } while (oldCap);
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEnts, false);
}
