// name: ScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocs via ScrapHeap, re-inserts all live entries, called from InsertOrAss)
// sub_1414a8e70 -- scatter-table grow/rehash (function table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry with coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"

namespace {
// Struct_NEXTOF_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NEXTOF_p {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct ScrapHeap;

namespace {
// Struct_1414a8e70_new_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8e70_new_arr {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8e70_new_arr) == 0x18, "Struct_1414a8e70_new_arr layout");
}

namespace {
// Struct_1414a8e70_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8e70_cursor {
    unsigned char _pad_0[0x18];
    unsigned long long nextSlotLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a8e70_cursor) == 0x20, "Struct_1414a8e70_cursor layout");
}

namespace {
// Struct_1414a8e70_free_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a8e70_free_slot {
    unsigned char _pad_0[0x10];
    unsigned long long sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8e70_free_slot) == 0x18, "Struct_1414a8e70_free_slot layout");
}

namespace {
// Struct_1414a8e70_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a8e70_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8e70_slot) == 0x18, "Struct_1414a8e70_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
#define NEXTOF(p) (((Struct_NEXTOF_p*)p)->unk10)
extern "C" void sub_1414a8e70(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int old_cap = table->capacity;  // src: GUESS (medium)
    char* old_arr = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long new_cap_u = (unsigned)(old_cap * 2);  // src: GUESS (medium)
    if (old_cap == 0) new_cap_u = 8;  // minimum capacity
    int new_cap = new_cap_u;  // src: GUESS (medium)
    Struct_1414a8e70_new_arr* new_arr = (Struct_1414a8e70_new_arr*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, new_cap_u * 0x18, 8);  // src: GUESS (medium)
    table->entries = new_arr;
    table->capacity = new_cap;
    table->free = new_cap;
    table->good = new_cap;
    if (new_arr != 0 && new_cap != 0) {
        // clear chain link of every new slot
        Struct_1414a8e70_cursor* cursor = (Struct_1414a8e70_cursor*)&new_arr->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor = (Struct_1414a8e70_cursor*)&cursor->nextSlotLink;
            new_cap_u = (unsigned)((int)new_cap_u - 1);
        } while ((unsigned)new_cap_u != 0);
    }
    if (old_arr == 0) return;
    char* old_ent = old_arr;  // src: GUESS (medium)
    while (old_cap != 0) {
        old_cap = old_cap - 1;
        if (NEXTOF(old_ent) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)old_ent);
            char* arr = (char*)table->entries;  // src: GUESS (medium)
            if (arr != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_1414a8e70_slot* slot = (Struct_1414a8e70_slot*)&((Struct_Holder_cap_el*)arr)[(unsigned long long)(mask & hash[0])];  // src: GUESS (medium)
                if (slot->sentinel == 0) {
                    *(Ent*)slot = *(Ent*)old_ent;
                    slot->sentinel = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    Struct_1414a8e70_free_slot* free_slot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned free_idx = table->good;  // src: GUESS (medium)
                        Struct_1414a8e70_free_slot* prev_free = 0;  // src: GUESS (low)
                        do {
                            free_idx = (free_idx - 1) & mask;
                            table->good = free_idx;
                            free_slot = (Struct_1414a8e70_free_slot*)&((Struct_Holder_cap_el*)arr)[(unsigned long long)free_idx];
                            if (free_slot->sentinel != 0) free_slot = prev_free;
                            prev_free = free_slot;
                        } while (free_slot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned home_hash[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(home_hash, slot->key);
                    char* home = (char*)&((Struct_Holder_cap_el*)arr)[(unsigned long long)((table->capacity - 1u) & home_hash[0])];  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (free_slot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)free_slot = *(Ent*)old_ent;
                        }
                        free_slot->sentinel = slot->sentinel;
                        slot->sentinel = (unsigned long long)free_slot;
                    } else {
                        // walk the chain from the occupant's home to find its predecessor
                        char* walk = (char*)NEXTOF(home);  // src: GUESS (medium)
                        while (walk != (char*)slot) {
                            home = walk;
                            walk = (char*)NEXTOF(walk);
                        }
                        if (free_slot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)free_slot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)free_slot;
                        *(Ent*)slot = *(Ent*)old_ent;
                        slot->sentinel = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        old_ent += 0x18;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, old_arr);
}
