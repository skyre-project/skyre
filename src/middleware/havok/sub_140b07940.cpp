// name: hkbDetectCloseToGroundModifier::Update  // src: COMMONLIB (vtable slot 0x5 of hkbDetectCloseToGroundModifier, declared by hkbDetectCloseToGroundModifier (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// Ring-buffer push: append {index, a1+0x58 qword, sub_140ace660 result} at head, growing when full.
#include "types/hkbDetectCloseToGroundModifier.h"

namespace {
// Struct_140b07940_contextPtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b07940_contextPtr {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    void* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140b07940_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07940_v5 {
    unsigned char _pad_0[0x10];
    char* idRemap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b07940_v5) == 0x28, "Struct_140b07940_v5 layout");
}
namespace {
struct RingBuf {
    void* data;
    int cap;
    int pad8;
    int head;
    int count;
    char* owner;
    unsigned char flag;
};

struct RingEnt {
    int idx;
    int pad;
    long long s;
    char* v4;
};

extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* p, long long idx, long long n);  // 140aa6960

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b07940(hkbDetectCloseToGroundModifier* self, char** contextPtr /* src: GUESS (medium) */) {
    if (self->isCloseToGround && self->closeToGroundEvent.id != -1) {
        RingBuf* ringBuf = (RingBuf*)contextPtr[3];
        if (!ringBuf)
            ringBuf = *(RingBuf**)&((Struct_140b07940_contextPtr*)(*contextPtr))->eventQueue;
        char* nodeClone = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140b07940_contextPtr*)(*contextPtr))->behaviorGraph, (char*)self);
        Struct_140b07940_v5* owner = (Struct_140b07940_v5*)ringBuf->owner;
        int id = self->closeToGroundEvent.id;
        long long s = (long long)self->closeToGroundEvent.payload;
        if (owner) {
            if (ringBuf->flag) {
                if (id >= 0)
                    id = ((int*)owner->idRemap)[(long long)id];
            } else if (id >= 0) {
                id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&owner->idMap, id + 1, -1);
            }
        }
        RingEnt e;
        e.idx = id;
        e.pad = 0;
        e.s = s;
        e.v4 = nodeClone;
        int capacity = ringBuf->cap;
        if (ringBuf->count >= capacity) {
            long long reserveCount;
            if (capacity)
                reserveCount = (unsigned)(2 * capacity);
            else
                reserveCount = 8;
            hkbEventQueue_Reserve(ringBuf, reserveCount);
        }
        if (ringBuf->head == ringBuf->cap)
            ringBuf->head = 0;
        RingEnt* arr = (RingEnt*)ringBuf->data;
        arr[ringBuf->head] = e;
        ringBuf->head++;
        ringBuf->count++;
    }
}
