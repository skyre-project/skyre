// name: BSAnimationGraphManager::RebindMatchingSubEntries  // src: GUESS (confidence: low) (nested loops over entry and sub-lists; name-matched rebind via sub[11]=obj then vfunc +0x70)
// sub_1415ff0a0: per-entry rebind pass over a1's sub-lists (vfunc +0x70 on matching entries)
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415ff0a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ff0a0_a2 {
    unsigned char _pad_0[0x80];
    void* name;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ff0a0_a2) == 0x88, "Struct_1415ff0a0_a2 layout");
}

namespace {
// Struct_1415ff0a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ff0a0_entry {
    unsigned char _pad_0[0xA0];
    long long subBegin;                    // A0  src: GUESS (low)
    long long itemsEnd;                    // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ff0a0_entry) == 0xB0, "Struct_1415ff0a0_entry layout");
}

namespace {
// Struct_1415ff0a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ff0a0_self {
    unsigned char _pad_0[0xE0];
    void* lists;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int listCount;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415ff0a0_self) == 0xF8, "Struct_1415ff0a0_self layout");
}

namespace {
// Struct_1415ff0a0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ff0a0_sub {
    long long unk00;  // 00
    unsigned char _pad_8[0x50];
    long long item;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ff0a0_sub) == 0x60, "Struct_1415ff0a0_sub layout");
}

struct BSStr {
    const char* p;
    int len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool MarketplaceItem_HasID(const void* a, void* b);  // 1401189f0
extern "C" char DAT_141b58020[];

extern "C" void sub_1415ff0a0(Struct_1415ff0a0_self* mgr /* src: GUESS (medium) */, Struct_1415ff0a0_a2* replacement /* src: GUESS (medium) */) {
    Struct_1415ff0a0_self* self = mgr;
    Struct_1415ff0a0_a2* obj = replacement;  // src: GUESS (medium) new name source object
    // outer loop over the entry list at self+0xe0, count at self+0xf0
    for (unsigned entryIdx = 0 /* src: GUESS (medium) */; entryIdx < self->listCount; ++entryIdx) {
        u64 subIdx = 0;  // src: GUESS (medium) index into sub-list
        Struct_1415ff0a0_entry* entry = (Struct_1415ff0a0_entry*)((char**)self->lists)[(unsigned long long)entryIdx];  // src: GUESS (medium)
        long long subBegin = entry->subBegin;  // src: GUESS (medium) sub-list begin
        if (((entry->itemsEnd - subBegin) >> 3) != 0) {
            do {
                Struct_1415ff0a0_sub* sub = (Struct_1415ff0a0_sub*)*(long long**)(subBegin + 8 * subIdx);  // src: GUESS (medium)
                if (sub->item) {
                    const char* newName = (const char*)obj->name;  // src: GUESS (medium)
                    const char* nameSrc = str_Empty_19;  // src: GUESS (medium) default name when none
                    BSStr s;  // src: GUESS (medium) temporary name string
                    s.p = 0;
                    s.len = 0;
                    if (newName)
                        nameSrc = newName;
                    BSString_Set_0d710(&s, nameSrc, 0);
                    if (MarketplaceItem_HasID((void*)sub->item, &s)) {
                        long long vtbl = sub->unk00;  // src: GUESS (medium) vtable pointer
                        sub->item = (long long)obj;
                        (*(void (**)(void*))(vtbl + 0x70))(sub);  // vfunc +0x70 rebind
                    }
                }
                subBegin = entry->subBegin;
                ++subIdx;
            } while (subIdx < (unsigned long long)((entry->itemsEnd - subBegin) >> 3));
        }
    }
}
