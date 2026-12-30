// name: ClearFirstKind6Entry  // src: GUESS (confidence: low) (scans a global list of entries for the first one whose type field is 6, then hands it to the list clear routine)
// sub_1415cedf0: finds the first entry in the global entry list whose type field at +0x50 is 6 (or null if none) and tail-calls the
// clear routine with that entry, the list count and the list pointer.
#include "global_names.h"  // global names

namespace {
// Struct_1415cedf0_item: the part of a list entry this function reads; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415cedf0_item {
    unsigned char _pad_0[0x50];
    int categoryType;  // 50  // src: GUESS (confidence: medium) (type id; 6 is the one searched for); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cedf0_item) == 0x54, "Struct_1415cedf0_item layout");
}

extern "C" void** DAT_14369adb0;  // entry list, an array of pointers
extern "C" unsigned int DAT_14369adc0;  // entry count

// MarketplaceCategory::Clear; src: GUESS (confidence: medium) (forgets the entries and lets the list that shows them follow)
extern "C" void MarketplaceCategory_Clear(void* item /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */, void** list /* src: GUESS (high) */);  // 1415d0f60

extern "C" void sub_1415cedf0(void* unused1 /* src: GUESS (high) */, void* unused2 /* src: GUESS (high) */, void** list /* src: GUESS (high) */) {
    const unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;
    Struct_1415cedf0_item* item = nullptr;
    if (count != 0) {
        list = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
        for (unsigned int i = 0; i < count; ++i) {
            Struct_1415cedf0_item* candidate = (Struct_1415cedf0_item*)list[i];
            if (candidate->categoryType == 6) {
                item = candidate;
                break;
            }
        }
    }
    MarketplaceCategory_Clear(item, count, list);
}
