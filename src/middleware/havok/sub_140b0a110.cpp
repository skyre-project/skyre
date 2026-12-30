// name: hkbEventsFromRangeModifier::Update  // src: COMMONLIB (vtable slot 0x5 of hkbEventsFromRangeModifier, declared by hkbEventsFromRangeModifier (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b0a110: per-entry threshold scan; appends qualifying entries to a ring buffer and returns the entry array pointer.
#include "types/hkbContext.h"
#include "types/hkbEventsFromRangeModifier.h"
#include "types/hkbEventRangeDataArray.h"
#include "types/hkbCharacter.h"

namespace {
// Struct_140b0a110_eventRanges: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b0a110_eventRanges {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    signed char unk18;                  // 18
};
}

namespace {
// Struct_140b0a110_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0a110_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140b0a110_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a110_v14 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b0a110_v14) == 0x28, "Struct_140b0a110_v14 layout");
}

namespace {
// Struct_140b0a110_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0a110_v12 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b0a110_v12) == 0x28, "Struct_140b0a110_v12 layout");
}
struct RingBuf;
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* p, long long idx, long long k);  // 140aa6960

namespace {
struct RbElem {
    int idx;
    int pad;
    void* p1;
    void* p2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbEventRangeDataArray* sub_140b0a110(hkbEventsFromRangeModifier* self, hkbContext* context) {
    hkbEventRangeDataArray* result = self->eventRanges;
    if (result && result->eventData.size > 0) {
        // +0x54 can be -NaN (0xffffffff marker): both tests are the negated forms, as in retail (setbe / jb)
        bool aboveLowerBound = !(self->lowerBound > self->inputValue);
        unsigned char eventRaised = 0;
        int index = 0;
        long long innerIndex = 0;
        long long eventOffset = 0;
        do {
            char* eventRanges = (char*)result->eventData.data;
            if (!(*(float*)(eventRanges + eventOffset) >= self->inputValue) || !aboveLowerBound || eventRaised) {
                *(unsigned char*)((char*)self->wasActiveInPreviousFrame.data + innerIndex) = 0;
            } else {
                char ch = *(char*)&((Struct_140b0a110_eventRanges*)((char*)eventRanges + eventOffset))->unk18;
                if ((ch == 1 || (!*(char*)((char*)self->wasActiveInPreviousFrame.data + innerIndex) && !ch)) &&
                    ((Struct_140b0a110_eventRanges*)((char*)eventRanges + eventOffset))->unk08 != -1) {
                    Struct_140b0a110_v12* eventQueue = (Struct_140b0a110_v12*)context->eventQueue;
                    if (!eventQueue)
                        eventQueue = (Struct_140b0a110_v12*)*(char**)&context->character->eventQueue;
                    char* nodeClone = hkbBehaviorGraph_getNodeClone_ce660((char*)context->character->behaviorGraph, (char*)self);
                    Struct_140b0a110_v14* unk18 = (Struct_140b0a110_v14*)eventQueue->unk18;
                    int idx = ((Struct_140b0a110_eventRanges*)((char*)eventRanges + eventOffset))->unk08;
                    void* payload = ((Struct_140b0a110_eventRanges*)((char*)eventRanges + eventOffset))->unk10;
                    if (unk18) {
                        if (eventQueue->unk20) {
                            if (idx >= 0)
                                idx = ((int*)unk18->unk10)[(long long)idx];
                        } else if (idx >= 0) {
                            idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&unk18->unk20, (long long)idx + 1, -1LL);
                        }
                    }
                    RbElem e;
                    e.idx = idx;
                    e.pad = 0;
                    e.p1 = payload;
                    e.p2 = nodeClone;
                    int unk08 = eventQueue->unk08;
                    if (eventQueue->unk14 >= unk08) {
                        int want;
                        if (unk08)
                            want = 2 * unk08;
                        else
                            want = 8;
                        hkbEventQueue_Reserve((RingBuf*)eventQueue, want);
                    }
                    if (eventQueue->unk10 == eventQueue->unk08)
                        eventQueue->unk10 = 0;
                    long long slot = eventQueue->unk10;
                    char* data = (char*)eventQueue->unk00;
                    *(RbElem*)&((Struct_140b0a110_data_el*)data)[slot].unk00[0] = e;
                    ++eventQueue->unk10;
                    ++eventQueue->unk14;
                }
                eventRaised = 1;
                *(unsigned char*)((char*)self->wasActiveInPreviousFrame.data + innerIndex) = 1;
            }
            result = self->eventRanges;
            ++index;
            ++innerIndex;
            eventOffset += 0x20;
        } while (index < result->eventData.size);
    }
    return result;
}
