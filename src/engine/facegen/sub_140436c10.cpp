// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, reinserts occupied entries, frees old table)
// sub_140436c10 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E {
    long long a, b;
    E* next;
};
}
extern "C" void sub_140436c10(clib::BSTScatterTableBody* self) {
    int oldCap = self->capacity;  // src: GUESS (high)
    E* old = (E*)self->entries;  // src: GUESS (high)
    unsigned n = (unsigned)oldCap * 2;  // src: GUESS (medium)
    if (oldCap == 0) n = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    E* tbl = (E*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)n * 0x18, 0, false);  // src: GUESS (medium)
    self->entries = tbl;
    self->capacity = n;
    self->free = n;
    self->good = n;
    if (tbl && n) {
        E* q = tbl;  // src: GUESS (medium)
        unsigned k = n;  // src: GUESS (medium)
        do {
            q->next = 0;
            ++q;
            --k;
        } while (k);
    }
    if (old) {
        E* p = old;  // src: GUESS (medium)
        while (oldCap != 0) {
            --oldCap;
            if (p->next != 0) {
                unsigned h;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&h, p->a);
                E* t = (E*)self->entries;  // src: GUESS (medium)
                if (t) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    E* slot = &t[mask & h];  // src: GUESS (medium)
                    if (slot->next == 0) {
                        *slot = *p;
                        slot->next = (E*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        E* fs = 0;  // src: GUESS (medium)
                        if (self->free != 0) {
                            unsigned idx = self->good;  // src: GUESS (low)
                            E* prevc = 0;  // src: GUESS (low)
                            do {
                                idx = (idx - 1) & mask;
                                self->good = idx;
                                fs = &t[idx];
                                if (fs->next != 0) fs = prevc;
                                prevc = fs;
                            } while (fs == 0);
                            self->free = self->free - 1;
                        }
                        unsigned h2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&h2, slot->a);
                        E* home = &t[(self->capacity - 1) & h2];  // src: GUESS (medium)
                        if (slot == home) {
                            if (fs == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fs = *p;
                            }
                            fs->next = slot->next;
                            slot->next = fs;
                        } else {
                            E* prev = home;  // src: GUESS (low)
                            for (E* c = home->next; c != slot; c = c->next) prev = c;  // src: GUESS (low)
                            if (fs == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fs = *slot;
                            }
                            prev->next = fs;
                            *slot = *p;
                            slot->next = (E*)self->sentinel;
                        }
                    }
                }
            }
            ++p;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, false);
    }
}
