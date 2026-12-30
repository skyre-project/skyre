// name: ObjectManager_CreateAndLinkRecord  // src: GUESS (confidence: low) (dispatches via sub_14123d240, sets float at record+4, links into self+0x70 list and head at self+0x1)
// sub_14123e460: dispatches via sub_14123d240, stores float into result record, links into a1+0x128 if empty.
#include "types/BSPathSmootherPOVSearch.h"
struct BSPathSmootherPOVSearch;

namespace {
// Struct_14123e460_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e460_record {
    unsigned char _pad_0[0x4];
    float recordValue;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e460_record) == 0x8, "Struct_14123e460_record layout");
}

// Opaque_14123e460_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14123e460_owner;
extern "C" int AStarSearch_GetOrCreateAStarNode(BSPathSmootherPOVSearch* self, unsigned long long key, float time, void* a4, void* outTask);  // 14123d240
extern "C" void AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(void* table, void* node);  // 14123e2a0

extern "C" long long sub_14123e460(BSPathSmootherPOVSearch* self /* src: GUESS (medium) */, unsigned long long id /* src: GUESS (low) */, Opaque_14123e460_owner* owner /* src: GUESS (low) */, float scale /* src: GUESS (low) */, float recordValue /* src: GUESS (low) */) {
    void* key[2];  // src: GUESS (medium) pair passed to dispatcher
    long long outRecord;  // src: GUESS (medium) out-param of dispatcher
    Struct_14123e460_record* record;  // src: GUESS (medium) result record
    int status;  // src: GUESS (medium) dispatcher return code
    key[1] = owner;
    key[0] = &self->nodeHeap;
    record = 0;
    outRecord = 0;
    status = AStarSearch_GetOrCreateAStarNode(self, id, scale, key, &outRecord);
    if (status) {
        if (status == 1)
            record = (Struct_14123e460_record*)outRecord;
    } else {
        record = (Struct_14123e460_record*)outRecord;
        record->recordValue = recordValue;
        AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(&self->searchQueueMaxFitness, record);  // src: GUESS (low)
    }
    // link as head of list if slot is empty
    if (!self->startAStarNode)
        self->startAStarNode = (long long)record;
    return (long long)record;  // src: GUESS (low)
}
