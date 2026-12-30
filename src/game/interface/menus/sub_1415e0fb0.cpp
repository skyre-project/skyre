// name: RebuildEnabledEntryList  // src: GUESS (confidence: low) (destroys all 0x170-byte records, then re-appends globals with flag bytes set; owning class unclear)
// sub_1415e0fb0: clear vector of 0x170-byte records, then re-append enabled global entries.
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_1415e0fb0_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0fb0_records {
    void* first;                        // 00  src: GUESS (medium)
    void* last;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e0fb0_records) == 0x18, "Struct_1415e0fb0_records layout");
}
struct Vec;
extern "C" char* vector_Emplace_reallocate_1de30(void* v, MarketplaceContent* where, MarketplaceContent* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* src);  // 14011e4b0
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" unsigned int DAT_14369adf8;
extern "C" char* DAT_14369ade8;

extern "C" void sub_1415e0fb0(Struct_1415e0fb0_records* records /* src: GUESS (medium) */) {
    char* records_end = (char*)records->last;  // src: GUESS (medium)
    char* cur = (char*)records->first;  // src: GUESS (medium)
    if ((char*)records->first != records_end) {
        do {
            MarketplaceContent_dtor_bdb80((MarketplaceContent*)cur);
            cur += 0x170;
        } while (cur != records_end);
    }
    cur = (char*)records->first;
    records->last = cur;
    for (unsigned int index = 0; index < g_ShutdownGlobalRecordArray_BSTArrayBase; ++index) {  // src: GUESS (medium)
        char* entry = g_pRecord_2 + (unsigned long long)index * 0x170;  // src: GUESS (medium)
        if (!entry[0xe5] && entry[0xe1]) {
            char* tail = (char*)records->last;  // src: GUESS (medium)
            if ((char*)records->capacityEnd == tail) {
                vector_Emplace_reallocate_1de30(records, (MarketplaceContent*)tail, (MarketplaceContent*)entry);
            } else {
                MarketplaceContent_ctor((MarketplaceContent*)tail, entry);
                *(char**)&records->last += 0x170;
            }
        }
    }
}
