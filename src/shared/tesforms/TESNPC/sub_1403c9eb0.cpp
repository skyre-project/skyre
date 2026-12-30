// name: BGSRelationship::FindBestAndWorst  // src: GUESS (confidence: medium) (scans relationship array for highest and lowest level value; serves GetBestRelationship and GetWorstRelationship)
// sub_1403c9eb0: scan pointer array, track max/min of sub_1403a4ef0(sub_1403a4a80(p)) into out-struct
#include <stdint.h>

// Opaque_1403c9eb0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c9eb0_entry;

namespace {
// Struct_1403c9eb0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c9eb0_list {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403c9eb0_list) == 0x18, "Struct_1403c9eb0_list layout");
}

namespace {
// Struct_1403c9eb0_minMaxOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c9eb0_minMaxOut {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_1403c9eb0_minMaxOut) == 0x18, "Struct_1403c9eb0_minMaxOut layout");
}

extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4a80(void* a);  // 1403a4a80
extern "C" unsigned int BGSRelationship_GetRelationshipValue(void* a);  // 1403a4ef0

// out-struct: +0x0 max entry, +0x8 min entry, +0x10 max score, +0x14 min score
extern "C" long long sub_1403c9eb0(Struct_1403c9eb0_list* list /* src: GUESS (medium) */, Struct_1403c9eb0_minMaxOut* minMaxOut /* src: GUESS (medium) */) {
    unsigned int count = list->count;  // src: GUESS (medium)
    if (!count)
        return 1;
    char** cursor = (char**)list->unk00;  // src: GUESS (medium)
    char** arrayEnd = cursor + count;  // src: GUESS (medium)
    if (cursor == arrayEnd)
        return 1;
    do {
        Opaque_1403c9eb0_entry* entry = (Opaque_1403c9eb0_entry*)*cursor;  // src: GUESS (medium)
        if (entry) {
            unsigned int formId = BGSRelationship_GetRelationshipLevel_a4a80((char*)(uintptr_t)0 + (uintptr_t)entry);  // src: GUESS (low)
            int score = BGSRelationship_GetRelationshipValue((char*)(uintptr_t)formId);  // src: GUESS (low)
            if (score > minMaxOut->unk10) {
                minMaxOut->unk10 = score;
                minMaxOut->unk00 = entry;
            }
            if (score < minMaxOut->unk14) {
                minMaxOut->unk14 = score;
                minMaxOut->unk08 = entry;
            }
        }
        ++cursor;
    } while (cursor != arrayEnd);
    return 1;
}
