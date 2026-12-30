// name: TES::FindClosestReferenceInGrid  // src: GUESS (confidence: medium) (walks grid buckets of ref lists, keeps the minimum squared distance to query point and its best item)
// Iterates scatter table entries to find the closest valid object to a given 3D point.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct TESObjectREFR;

namespace {
// Struct_140313810_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140313810_target {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140313810_target) == 0x18, "Struct_140313810_target layout");
}

namespace {
// Struct_140313810_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313810_arr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140313810_arr) == 0x18, "Struct_140313810_arr layout");
}

namespace {
// Struct_140313810_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313810_item {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x40];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_140313810_item) == 0x60, "Struct_140313810_item layout");
}

extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(TESObjectREFR* a);  // 1402ffa60

namespace {
struct Entry {
    void* unk0;
    void* list;
    void* sentinel;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* obj) : p(obj) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x28));
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" unsigned int sub_140313810(clib::BSTScatterTableBody* scatterTable /* src: GUESS (medium) */, float** query /* src: GUESS (medium) */) {
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end = nullptr;  // src: GUESS (medium)
    Entry* base = (Entry*)scatterTable->entries;  // src: GUESS (medium)
    if (base) {
        uint32_t cap = scatterTable->capacity;  // src: GUESS (medium)
        end = base + cap;
        bool found = false;  // src: GUESS (medium)
        cur = base;
        do {
            if (cur >= end)
                break;
            if (cur->sentinel != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    Entry* end2 = base ? (base + scatterTable->capacity) : nullptr;  // src: GUESS (medium)
    if (cur == end2)
        return 1;

    do {
        Struct_140313810_arr* arr = (Struct_140313810_arr*)cur->list;  // src: GUESS (medium)
        if (arr) {
            uint32_t count = arr->count;  // src: GUESS (medium)
            if (count) {
                size_t offset = 0;  // src: GUESS (medium)
                u64 rem = count;  // src: GUESS (medium)
                do {
                    Struct_140313810_item* item = (Struct_140313810_item*)*(char**)((char*)arr->unk00 + offset);  // src: GUESS (medium)
                    RefGuard guard(((char*)item));  // src: GUESS (medium)
                    if (item && (item->unk10 & 0x820) == 0 && TESObjectREFR_IsFurniture_ffa60((TESObjectREFR*)item)) {
                        float* target = *query;  // src: GUESS (medium)
                        float dz = item->unk5C - target[2];  // src: GUESS (medium)
                        float dy = item->unk58 - target[1];  // src: GUESS (medium)
                        float dx = item->unk54 - target[0];  // src: GUESS (medium)
                        float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
                        if (distSq < target[3]) {
                            target[3] = distSq;
                            ((Struct_140313810_target*)target)->unk10 = (char*)item;
                        }
                    }
                    offset += 8;
                    --rem;
                } while (rem);
            }
        }
        do {
            ++cur;
        } while (cur < end && cur->sentinel == nullptr);
    } while (cur != end2);

    return 1;
}
