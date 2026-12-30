// name: hkPackfileData::callDestructors  // src: LE_MAP (?callDestructors@hkPackfileData@@UAEXXZ, matched by vtable slot 0x4 of hkPackfileData)
// sub_140cbf860: iterates map at +0x20, removes/updates corresponding entries in map at +0x30, then clears both maps
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140cbf860_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbf860_self_2 {
    unsigned char _pad_0[0x20];
    unsigned char keyMap[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char cachedMap[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cbf860_self_2) == 0x38, "Struct_140cbf860_self_2 layout");
}

namespace {
// Struct_140cbf860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbf860_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x20];
    int entryCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x14];
    int cachedCount;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140cbf860_self) == 0x58, "Struct_140cbf860_self layout");
}

// Opaque_140cbf860_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbf860_found;

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* map);  // 140aa6680
extern "C" void hkCachedHashMap_clear(void* map);  // 140ab5710
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void sub_140c01330(void* a, void* b);

namespace {
struct MapEntry {
    int64_t key;
    void* val;
};

struct HashMap {
    MapEntry* entries;
    int32_t size;
    int32_t lastFree;
};
}  // namespace

extern "C" void sub_140cbf860(Struct_140cbf860_self* self) {
    if (self->cachedCount != 0 && self->entryCount > 0) {
        HashMap* map1 = (HashMap*)((Struct_140cbf860_self_2*)self)->keyMap;
        int64_t last = map1->lastFree;
        int32_t idx = 0;
        if ((int32_t)last >= 0) {
            MapEntry* p = map1->entries;
            s64 limit = last;
            for (ptrdiff_t i = 0; i <= limit; ++i) {
                if (p->key != -1)
                    break;
                ++idx;
                ++p;
            }
        }
        int64_t cur = idx;
        if ((int32_t)cur <= map1->lastFree) {
            do {
                Opaque_140cbf860_found* found = (Opaque_140cbf860_found*)hkCachedHashMap_getWithDefault(((Struct_140cbf860_self_2*)self)->cachedMap, map1->entries[cur].val, nullptr);
                if (found) {
                    sub_140c01330(found, (char*)map1->entries[cur].key);
                }
                int64_t last2 = map1->lastFree;
                int32_t next = (int32_t)cur + 1;
                if (next <= (int32_t)last2) {
                    s64 limit2 = last2;
                    int64_t i = next;
                    MapEntry* p = &map1->entries[i];
                    do {
                        if (p->key != -1)
                            break;
                        ++next;
                        ++i;
                        ++p;
                    } while (i <= limit2);
                }
                cur = next;
            } while ((int32_t)cur <= map1->lastFree);
        }
    }
    self->unk10 = 0;
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(((Struct_140cbf860_self_2*)self)->keyMap);
    hkCachedHashMap_clear(((Struct_140cbf860_self_2*)self)->cachedMap);
}
