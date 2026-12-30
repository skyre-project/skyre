// name: CollapseRedundantRuns  // src: GUESS (confidence: low) (scans paged entry table, and for runs with count>2 compares start/end word pairs and decrements coun)
#include "skd_ints.h"
// Scans paged entry table (a1[4] pages, a1[8] pages), decrements count on matching word-pair ends.

namespace {
// Struct_140eabf30_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eabf30_table {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned long long pages;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    unsigned long long wordPages;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140eabf30_table) == 0x48, "Struct_140eabf30_table layout");
}
extern "C" void sub_140eabf30(Struct_140eabf30_table* table /* src: GUESS (low) */) {
    unsigned entryIndex = 0;  // src: GUESS (medium)
    if (table->count) {
        u64 slot = 0;  // src: GUESS (medium)
        do {
            u64 pageIndex = slot >> 4;  // src: GUESS (medium)
            u64 pageSlot = slot & 0xF;  // src: GUESS (medium)
            unsigned long long page = *(unsigned long long*)(table->pages + 8 * pageIndex);  // src: GUESS (medium)
            unsigned count = *(unsigned*)(page + 8 * pageSlot + 4);  // src: GUESS (medium)
            unsigned* entry = (unsigned*)(page + 8 * pageSlot);  // src: GUESS (medium)
            if (count > 2) {
                // Compare the word-pair at the start and end of the run in the second page table.
                unsigned long long wordPages = table->wordPages;  // src: GUESS (medium)
                unsigned short* runStart = (unsigned short*)(  // src: GUESS (low)
                    *(unsigned long long*)(wordPages + 8 * ((unsigned long long)*entry >> 6)) + 4ULL * (*entry & 0x3F));  // src: GUESS (medium)
                unsigned short* runEnd = (unsigned short*)(  // src: GUESS (low)
                    *(unsigned long long*)(wordPages + 8 * ((unsigned long long)(count + *entry - 1) >> 6)) + 4ULL * ((count + *entry - 1) & 0x3F));  // src: GUESS (medium)
                if (*runStart == *runEnd && runStart[1] == runEnd[1])
                    entry[1] = count - 1;
            }
            slot = ++entryIndex;
        } while ((unsigned long long)entryIndex < table->count);
    }
}
