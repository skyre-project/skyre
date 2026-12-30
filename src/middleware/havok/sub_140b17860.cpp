// name: hkbSenseHandleModifier::Update  // src: COMMONLIB (vtable slot 0x5 of hkbSenseHandleModifier, declared by hkbSenseHandleModifier (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b17860: accumulate float at +0xD8; if index at +0xDC valid, push record into ring buffer and reset index to -1.
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbSenseHandleModifier.h"

namespace {
// Struct_140b17860_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17860_data_el {
    unsigned char event[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140b17860_data_el) == 0x20, "Struct_140b17860_data_el layout");
}

namespace {
// Struct_140b17860_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17860_v7 {
    int index;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17860_v7) == 0x10, "Struct_140b17860_v7 layout");
}

namespace {
// Struct_140b17860_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17860_v9 {
    unsigned char _pad_0[0x10];
    char* idRemap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17860_v9) == 0x28, "Struct_140b17860_v9 layout");
}
struct RBRec {
    int idx;
    int pad;
    long long q;
    char* p;
};
struct RingBuf {
    RBRec* data;
    int cap;
    int pad;
    int head;
    int count;
    Struct_140b17860_v9* sub;
    unsigned char flag;
};

extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* p, long long idx, unsigned long long n);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660

extern "C" void sub_140b17860(hkbSenseHandleModifier* self, hkbContext* context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    self->timeSinceLastModify = timestep + self->timeSinceLastModify;
    long long rangeIndex = self->rangeIndexForEventToSendNextUpdate;
    if ((int)rangeIndex != -1) {
        hkbCharacter* character = context->character;
        RingBuf* eventQueue = (RingBuf*)context->eventQueue;
        Struct_140b17860_v7* unk00 = (Struct_140b17860_v7*)((Struct_140b17860_data_el*)self->ranges.data)[rangeIndex].event;
        if (!eventQueue)
            eventQueue = (RingBuf*)character->eventQueue;
        char* nodeClone = hkbBehaviorGraph_getNodeClone_ce660((char*)character->behaviorGraph, (char*)self);
        Struct_140b17860_v9* sub = eventQueue->sub;
        long long index = unk00->index;
        RBRec r;
        r.q = unk00->payload;
        if (sub) {
            if (eventQueue->flag) {
                if ((int)index >= 0)
                    index = ((int*)sub->idRemap)[index];
            } else if ((int)index >= 0) {
                index = (int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&sub->idMap, (int)index + 1, 0xFFFFFFFFFFFFFFFFull);
            }
        }
        r.idx = index;
        r.p = nodeClone;
        if (eventQueue->count >= eventQueue->cap) {
            int want = eventQueue->cap ? 2 * eventQueue->cap : 8;
            hkbEventQueue_Reserve(eventQueue, want);
        }
        if (eventQueue->head == eventQueue->cap)
            eventQueue->head = 0;
        RBRec* e = eventQueue->data + eventQueue->head;
        *e = r;
        eventQueue->head++;
        eventQueue->count++;
        self->rangeIndexForEventToSendNextUpdate = -1;
    }
}
