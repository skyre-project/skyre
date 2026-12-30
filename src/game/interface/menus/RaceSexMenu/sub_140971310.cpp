// name: RaceSexMenu::FindEntryIndexByID  // src: GUESS (confidence: low) (scans list for entry with field +0x6C equal to index, then returns its position in the per-index sub)
#include "skd_ints.h"
// sub_140971310: find entry in a3 list matching a2, then locate it in a1[a2] sub-list; returns index or 0.

namespace {
// Struct_140971310_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140971310_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140971310_list) == 0x20, "Struct_140971310_list layout");
}

namespace {
// Struct_140971310_subList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140971310_subList {
    unsigned char _pad_0[0x40];
    void* subBegin;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned int entryCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140971310_subList) == 0x58, "Struct_140971310_subList layout");
}
extern "C" unsigned int sub_140971310(char* table /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, Struct_140971310_list* list /* src: GUESS (medium) */) {
    s64 match = 0;  // src: GUESS (medium)
    unsigned int found;  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (medium)
    unsigned int count = list->count;  // src: GUESS (low)
    if (count) {
        long long* it = (long long*)list->entries;
        long long* end = it + count;  // src: GUESS (medium)
        if (it != end) {
            for (;;) {
                match = *it;
                if (*(int*)(*it + 0x6C) == index) break;
                if (++it == end) {
                    match = 0;
                    break;
                }
            }
        }
    }
    if (match) {
        found = 0;
        unsigned int subCount = *(unsigned int*)(table + (long long)index * 0x18 + 0x50);  // src: GUESS (medium)
        Struct_140971310_subList* subList = (Struct_140971310_subList*)(table + (long long)index * 0x18);  // src: GUESS (medium)
        if (subCount) {
            long long* subBegin = (long long*)subList->subBegin;  // src: GUESS (medium)
            long long* subEnd = subBegin + subCount;  // src: GUESS (medium)
            for (; subBegin != subEnd; ++subBegin) {
                if (*subBegin == match) break;
                ++found;
            }
        }
        if (found < subList->entryCount)
            return found;  // src: GUESS (low)
    }
    return result;
}
