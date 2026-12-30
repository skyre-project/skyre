// name: BGSCreatedObjectManager::FindMatchingEntryIndex  // src: GUESS (confidence: low) (linear search over container entries, comparing each entry's sub-array to query elements via sub_140)
// Search: index of first entry in a1 whose sub-array matches all of a2 (via sub_140148680), else -1.
#include "types/Effect.h"
#include "types/_nested.h"
#include <windows.h>
struct Effect;

namespace {
// Struct_140640320_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140640320_data_el {
    unsigned char effect[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140640320_data_el) == 0x28, "Struct_140640320_data_el layout");
}

namespace {
// Struct_140640320_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140640320_entry {
    unsigned char _pad_0[0x58];
    void* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140640320_entry) == 0x70, "Struct_140640320_entry layout");
}
extern "C" bool EffectItem_Compare(Effect* a, const Effect* b);  // 140148680

extern "C" int sub_140640320(clib::BSTArray<void>* container /* src: GUESS (medium) */, clib::BSTArray<void>* query /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (medium)
    if (container->size) {
        for (;;) {
            Struct_140640320_entry* entry = (Struct_140640320_entry*)((char**)container->data)[(size_t)index * 2];  // src: GUESS (medium)
            if (entry) {
                unsigned queryCount = query->size;  // src: GUESS (medium)
                if (queryCount == entry->effectCount) {
                    unsigned i = 0;  // src: GUESS (medium)
                    bool matched = true;  // src: GUESS (medium)
                    if (!queryCount)
                        return index;  // src: GUESS (low)
                    while (matched) {
                        Effect* element;  // src: GUESS (medium)
                        if (i >= entry->effectCount)
                            element = 0;
                        else
                            element = (Effect*)((char**)entry->effects)[(size_t)i];
                        matched = EffectItem_Compare((Effect*)((Struct_140640320_data_el*)query->data)[(size_t)i].effect, element) == 0;
                        i = i + 1;
                        if (i >= query->size) {
                            if (matched)
                                return index;  // src: GUESS (low)
                            break;
                        }
                    }
                }
            }
            if (++index >= container->size)
                return -1;
        }
    }
    return -1;
}
