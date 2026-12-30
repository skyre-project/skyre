// name: ListMenu::RebuildEntryList  // src: GUESS (confidence: medium) (clears a 0x170-byte record vector, then refills it from a global array filtered by flag +0xe5; calle)
// sub_1415e1400 -- rebuild a vector of 0x170-byte records: destroy the current elements
// (sub_1415bdb80), then copy-construct (sub_14011e4b0, or grow via sub_14011de30) every global
// record of DAT_14369ade8[0..DAT_14369adf8) whose flag byte +0xe5 is clear.
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_1415e1400_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e1400_vec {
    void* first;                        // 00  src: GUESS (medium)
    void* last;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e1400_vec) == 0x18, "Struct_1415e1400_vec layout");
}
extern "C" char* DAT_14369ade8;
extern "C" unsigned DAT_14369adf8;
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent*);  // 1415bdb80
extern "C" char* MarketplaceContent_ctor(MarketplaceContent*, const char*);  // 14011e4b0
extern "C" char* vector_Emplace_reallocate_1de30(void*, MarketplaceContent*, MarketplaceContent*);  // 14011de30
extern "C" void sub_1415e1400(Struct_1415e1400_vec* vec /* src: GUESS (medium) */) {
    char* end = (char*)vec->last;  // src: GUESS (medium)
    char* cur = (char*)vec->first;  // src: GUESS (medium)
    if (cur != end) {
        do {
            MarketplaceContent_dtor_bdb80((MarketplaceContent*)cur);
            cur += 0x170;
        } while (cur != end);
        cur = (char*)vec->first;
    }
    vec->last = cur;
    unsigned i = 0;  // src: GUESS (high)
    if (g_ShutdownGlobalRecordArray_BSTArrayBase != 0) {
        do {
            char* srcRec = g_pRecord_2 + (unsigned long long)i * 0x170;  // src: GUESS (medium)
            // flag byte +0xe5 set = record is excluded from the list
            if (srcRec[0xe5] == 0) {
                char* dst = (char*)vec->last;  // src: GUESS (medium)
                if ((char*)vec->capacityEnd == dst) {
                    // at capacity: grow and copy in one step
                    vector_Emplace_reallocate_1de30(vec, (MarketplaceContent*)dst, (MarketplaceContent*)srcRec);
                } else {
                    MarketplaceContent_ctor((MarketplaceContent*)dst, srcRec);
                    *(char**)&vec->last += 0x170;
                }
            }
            i++;
        } while (i < g_ShutdownGlobalRecordArray_BSTArrayBase);
    }
}
