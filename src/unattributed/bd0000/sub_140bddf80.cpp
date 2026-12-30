// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates, rehashes live entries with coalesced chaining, frees old array)
// sub_140bddf80 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"

#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct MemoryManager;

namespace {
// Struct_140bddf80_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bddf80_tbl {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bddf80_tbl) == 0x18, "Struct_140bddf80_tbl layout");
}

namespace {
// Struct_140bddf80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bddf80_p {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // +10  src: GUESS (medium)
    unsigned long long nextSlot;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bddf80_p) == 0x20, "Struct_140bddf80_p layout");
}
namespace {
// Struct_140bddf80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bddf80_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bddf80_slot) == 0x18, "Struct_140bddf80_slot layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
struct NextOf {
    unsigned char _pad_0[0x10];
    unsigned long long next;
};  // 10; src: SHAPE
// locals: src: GUESS (confidence: medium) (named from their use)
#define NEXTOF(p) (((NextOf*)(p))->next)
extern "C" void sub_140bddf80(clib::BSTScatterTableBody* t /* src: GUESS (medium) table object */) {
    int oldcap = t->capacity;  // src: GUESS (medium) old capacity
    char* old = (char*)t->entries;  // src: GUESS (medium) old entry array
    unsigned long long nc = (unsigned)(oldcap * 2);  // src: GUESS (medium) new capacity (wide for the byte-size math)
    if (oldcap == 0) nc = 8;  // minimum capacity is 8
    int ncap = nc;  // src: GUESS (medium) new capacity as int
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140bddf80_tbl* tbl = (Struct_140bddf80_tbl*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, nc * 0x18, 0, 0);  // src: GUESS (medium) newly allocated array
    t->entries = tbl;
    t->capacity = ncap;
    t->free = ncap;  // src: GUESS (low) free-slot counter reset to capacity
    t->good = ncap;  // src: GUESS (low) free-scan index reset to capacity
    if (tbl != 0 && ncap != 0) {
        Struct_140bddf80_p* p = (Struct_140bddf80_p*)&tbl->next;  // src: GUESS (high) cursor clearing chain links
        do {
            *(unsigned long long*)p = 0;
            p = (Struct_140bddf80_p*)&p->nextSlot;
            nc = (unsigned)((int)nc - 1);
        } while ((unsigned)nc != 0);
    }
    if (old == 0) return;
    char* e = old;  // src: GUESS (medium) cursor over old entries
    while (oldcap != 0) {
        oldcap = oldcap - 1;
        if (NEXTOF(e) != 0) {
            unsigned h[2];  // src: GUESS (low) hash output of the key
            BSCRC32_CRC_8Bytes(h, *(long long*)e);
            char* base = (char*)t->entries;  // src: GUESS (medium) current entry array
            if (base != 0) {
                unsigned mask = t->capacity - 1u;  // src: GUESS (high) capacity - 1
                Struct_140bddf80_slot* slot = (Struct_140bddf80_slot*)&((Struct_Holder_cap_el*)base)[(unsigned long long)(mask & h[0])];  // src: GUESS (medium) home slot for key
                if (slot->sentinel == 0) {
                    *(Ent*)slot = *(Ent*)e;
                    slot->sentinel = (unsigned long long)t->sentinel;
                    t->free = t->free - 1;
                } else {
                    char* fr = 0;  // src: GUESS (medium) free slot found by backward scan
                    if (t->free != 0) {
                        unsigned idx = t->good;  // src: GUESS (medium) free-scan index
                        char* prev = 0;  // src: GUESS (low) previous candidate in scan
                        do {
                            idx = (idx - 1) & mask;
                            t->good = idx;
                            fr = (char*)&((Struct_Holder_cap_el*)base)[(unsigned long long)idx];
                            if (NEXTOF(fr) != 0) fr = prev;
                            prev = fr;
                        } while (fr == 0);
                        t->free = t->free - 1;
                    }
                    unsigned occupantHash[2];  // src: GUESS (low) hash output of the occupying key
                    BSCRC32_CRC_8Bytes(occupantHash, slot->key);
                    char* home = (char*)&((Struct_Holder_cap_el*)base)[(unsigned long long)((t->capacity - 1u) & occupantHash[0])];  // src: GUESS (medium) home slot of occupant
                    if ((char*)slot == home) {
                        if (fr == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)fr = *(Ent*)e;
                        }
                        NEXTOF(fr) = slot->sentinel;
                        slot->sentinel = (unsigned long long)fr;
                    } else {
                        char* q = (char*)NEXTOF(home);  // src: GUESS (medium) walks chain from home to occupant
                        while (q != (char*)slot) {
                            home = q;
                            q = (char*)NEXTOF(q);
                        }
                        if (fr == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)fr = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)fr;
                        *(Ent*)slot = *(Ent*)e;
                        slot->sentinel = (unsigned long long)t->sentinel;
                    }
                }
            }
        }
        e += 0x18;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(old, 0);
}
