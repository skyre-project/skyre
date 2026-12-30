// name: BSTScrapHashMap<Entry0x18>::Grow  // src: GUESS (confidence: medium) (doubles the capacity (8 at first) and inserts the entries again)
// sub_140c44a00 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/Struct_140c43430.h"

namespace {
// Struct_140c43430_unk20_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c43430_unk20_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c44a00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44a00_p {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // +10
    unsigned long long nextEntryLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c44a00_p) == 0x20, "Struct_140c44a00_p layout");
}

namespace {
// Struct_140c44a00_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c44a00_e {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c44a00_e) == 0x18, "Struct_140c44a00_e layout");
}

namespace {
// Struct_140c44a00_fr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c44a00_fr {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c44a00_fr) == 0x18, "Struct_140c44a00_fr layout");
}

namespace {
// Struct_140c44a00_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c44a00_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c44a00_slot) == 0x18, "Struct_140c44a00_slot layout");
}
extern "C" void* ScrapHeap_Allocate(void*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x10))
extern "C" void sub_140c44a00(Struct_140c43430* t) {
    int oldcap = t->capacity;
    char* old = (char*)t->entries;
    unsigned long long nc = (unsigned)(oldcap * 2);
    if (oldcap == 0) nc = 8;
    int ncap = nc;
    Struct_140c44a00_e* tbl = (Struct_140c44a00_e*)ScrapHeap_Allocate(t->unk18, nc * 0x18, 8);
    t->entries = tbl;
    t->capacity = ncap;
    t->freeCount = ncap;
    t->lastFreeIndex = ncap;
    if (tbl != 0 && ncap != 0) {
        Struct_140c44a00_p* p = (Struct_140c44a00_p*)&tbl->next;
        do {
            *(unsigned long long*)p = 0;
            p = (Struct_140c44a00_p*)&p->nextEntryLink;
            nc = (unsigned)((int)nc - 1);
        } while ((unsigned)nc != 0);
    }
    if (old == 0) return;
    char* e = old;
    while (oldcap != 0) {
        oldcap = oldcap - 1;
        if (NEXTOF(e) != 0) {
            unsigned h[2];
            BSCRC32_CRC_8Bytes(h, *(long long*)e);
            char* base = (char*)t->entries;
            if (base != 0) {
                unsigned mask = t->capacity - 1u;
                Struct_140c44a00_slot* slot = (Struct_140c44a00_slot*)&((Struct_140c43430_unk20_el*)base)[(unsigned long long)(mask & h[0])];
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)e;
                    slot->next = (unsigned long long)t->unk10;
                    t->freeCount = t->freeCount - 1;
                } else {
                    Struct_140c44a00_fr* fr = 0;
                    if (t->freeCount != 0) {
                        unsigned idx = t->lastFreeIndex;
                        Struct_140c44a00_fr* prev = 0;
                        do {
                            idx = (idx - 1) & mask;
                            t->lastFreeIndex = idx;
                            fr = (Struct_140c44a00_fr*)&((Struct_140c43430_unk20_el*)base)[(unsigned long long)idx];
                            if (fr->next != 0) fr = prev;
                            prev = fr;
                        } while (fr == 0);
                        t->freeCount = t->freeCount - 1;
                    }
                    unsigned h2[2];
                    BSCRC32_CRC_8Bytes(h2, slot->key);
                    char* home = (char*)&((Struct_140c43430_unk20_el*)base)[(unsigned long long)((t->capacity - 1u) & h2[0])];
                    if ((char*)slot == home) {
                        if (fr == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)fr = *(Ent*)e;
                        }
                        fr->next = slot->next;
                        slot->next = (unsigned long long)fr;
                    } else {
                        char* q = (char*)NEXTOF(home);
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
                        slot->next = (unsigned long long)t->unk10;
                    }
                }
            }
        }
        e += 0x18;
    }
    ScrapHeap_Deallocate(t->unk18, old);
}
