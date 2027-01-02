// name: BGSRelationship::FindBestAndWorst  // src: GUESS (confidence: medium) (scans relationship array for highest and lowest level value; serves GetBestRelationship and GetWorstRelationship)
// sub_1403c9eb0: scan pointer array, track max/min of sub_1403a4ef0(sub_1403a4a80(p)) into out-struct
#include <stdint.h>
#include "types/_nested.h"

// Opaque_1403c9eb0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c9eb0_entry;

namespace {
// Struct_1403c9eb0_minMaxOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c9eb0_minMaxOut {
    void* maxEntry;                        // 00  src: GUESS (medium)
    void* minEntry;                        // 08  src: GUESS (medium)
    int maxScore;                          // 10  src: GUESS (medium)
    int minScore;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c9eb0_minMaxOut) == 0x18, "Struct_1403c9eb0_minMaxOut layout");
}

extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4a80(void* a);  // 1403a4a80
extern "C" unsigned int BGSRelationship_GetRelationshipValue(void* a);  // 1403a4ef0

// out-struct: +0x0 max entry, +0x8 min entry, +0x10 max score, +0x14 min score
extern "C" long long sub_1403c9eb0(clib::BSTArray<void>* list /* src: GUESS (medium) */, Struct_1403c9eb0_minMaxOut* minMaxOut /* src: GUESS (medium) */) {
    unsigned int count = list->size;  // src: GUESS (medium)
    if (!count)
        return 1;
    char** cursor = (char**)list->data;  // src: GUESS (medium)
    char** arrayEnd = cursor + count;  // src: GUESS (medium)
    if (cursor == arrayEnd)
        return 1;
    do {
        Opaque_1403c9eb0_entry* entry = (Opaque_1403c9eb0_entry*)*cursor;  // src: GUESS (medium)
        if (entry) {
            unsigned int formId = BGSRelationship_GetRelationshipLevel_a4a80((char*)(uintptr_t)0 + (uintptr_t)entry);  // src: GUESS (low)
            int score = BGSRelationship_GetRelationshipValue((char*)(uintptr_t)formId);  // src: GUESS (low)
            if (score > minMaxOut->maxScore) {
                minMaxOut->maxScore = score;
                minMaxOut->maxEntry = entry;
            }
            if (score < minMaxOut->minScore) {
                minMaxOut->minScore = score;
                minMaxOut->minEntry = entry;
            }
        }
        ++cursor;
    } while (cursor != arrayEnd);
    return 1;
}
