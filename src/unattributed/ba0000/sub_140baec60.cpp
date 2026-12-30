// name: ProcessNestedRecordList  // src: GUESS (confidence: low) (iterates list slots of records, dispatches each payload to sub_140baeaa0 and advances by consumed le)
#include "skd_ints.h"

namespace {
// Struct_140baec60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baec60_node {
    unsigned char _pad_0[0x20];
    int sectionIndex;                          // 20  src: GUESS (medium)
    int dataOffset;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baec60_node) == 0x28, "Struct_140baec60_node layout");
}

namespace {
// Struct_140baec60_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baec60_list {
    void* sections;                        // 00  src: GUESS (medium)
    int sectionCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* nodes;                        // 10  src: GUESS (medium)
    int nodeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140baec60_list) == 0x20, "Struct_140baec60_list layout");
}
extern "C" void sub_140baeaa0(void** cursor, unsigned char* payload, char* node, int zero, int* outLen, char* flag);

// sub_140baec60: walks nested record lists in a2, dispatching each record to sub_140baeaa0 and advancing by its consumed length.
extern "C" unsigned __int64 sub_140baec60(void** ctx /* src: GUESS (low) */, Struct_140baec60_list* list /* src: GUESS (medium) */) {
    void** cursor = ctx;  // src: GUESS (medium)
    int nodeIdx;  // src: GUESS (medium)
    Struct_140baec60_node* node;  // src: GUESS (medium)
    // Start at the first node when the list has a head, otherwise no node.
    if (list->nodeCount) {
        nodeIdx = 0;
        node = (Struct_140baec60_node*)*(char**)(list->nodes);
    } else {
        nodeIdx = -1;
        node = 0;
    }
    bool noRecords = list->sectionCount <= 0;  // src: GUESS (medium)
    int outerIdx = 0;  // src: GUESS (medium)
    char flagVal = 0;  // src: GUESS (low)
    unsigned __int64 result = 0;
    if (!noRecords) {
        long long slotOff = 0;  // src: GUESS (medium)
        long long nodeSlot = nodeIdx;  // src: GUESS (medium)
        s64 savedSlotOff = 0;  // src: GUESS (medium)
        do {
            unsigned char* rec = *(unsigned char**)(slotOff + (char*)list->sections);  // src: GUESS (medium)
            unsigned char* recStart = rec;  // src: GUESS (medium)
            unsigned char* payload = rec + 0x10;  // src: GUESS (medium)
            result = (unsigned __int64)(rec + *(unsigned int*)rec + 0x10);
            u64 recEnd = result;  // src: GUESS (medium)
            if ((unsigned __int64)payload < recEnd) {
                int depth = nodeIdx + 1;  // src: GUESS (low)
                do {
                    int consumed = 0;  // src: GUESS (medium)
                    // Advance to the next node when the current one does not match this record.
                    if (node && (node->sectionIndex != outerIdx || node->dataOffset < (int)(payload - rec - 0x10))) {
                        flagVal = 0;
                        if (depth >= list->nodeCount) {
                            node = 0;
                        } else {
                            ++nodeIdx;
                            ++depth;
                            ++nodeSlot;
                            node = (Struct_140baec60_node*)((char**)list->nodes)[nodeSlot];
                        }
                    }
                    sub_140baeaa0(cursor, payload, (char*)node, 0, &consumed, &flagVal);
                    result = consumed;
                    rec = recStart;
                    payload += consumed;
                    cursor = ctx;
                } while ((unsigned __int64)payload < recEnd);
                slotOff = savedSlotOff;
            }
            slotOff += 8;
            ++outerIdx;
            savedSlotOff = slotOff;
        } while (outerIdx < list->sectionCount);
    }
    return result;
}
