// name: hkbTimerModifier::Update  // src: COMMONLIB (vtable slot 0x5 of hkbTimerModifier, declared by hkbTimerModifier (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// Accumulates a1+0x68 by a3; if the window test passes, pushes a 24-byte record (idx, a1+0x60, sub_140ace660 result) into a ring buffer.
#include "types/hkbTimerModifier.h"

namespace {
// Struct_140b18fa0_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b18fa0_context {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    void* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140b18fa0_tmp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b18fa0_tmp_el {
    unsigned char eventEntry[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b18fa0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b18fa0_dst {
    unsigned char _pad_0[0x10];
    char* senderNode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b18fa0_dst) == 0x18, "Struct_140b18fa0_dst layout");
}

namespace {
// Struct_140b18fa0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b18fa0_v8 {
    unsigned char _pad_0[0x10];
    char* idArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b18fa0_v8) == 0x28, "Struct_140b18fa0_v8 layout");
}
struct RingBuf {
    char* data;
    int cap;
    int pad0;
    int head;
    int count;
    void* src;
    unsigned char flag;
};
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long idx, long long n);  // 140aa6960

namespace {
struct Rec {
    int idx;
    int pad;
    long long a;
};
}

extern "C" void sub_140b18fa0(hkbTimerModifier* self, void** context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    float alarmTimeSeconds = self->alarmTimeSeconds;
    float secondsElapsed = self->secondsElapsed + timestep;
    if (alarmTimeSeconds < self->secondsElapsed || alarmTimeSeconds >= secondsElapsed || self->alarmEvent.id == -1) {
        self->secondsElapsed = secondsElapsed;
        return;
    }
    RingBuf* ringBuf = (RingBuf*)context[3];
    if (!ringBuf)
        ringBuf = *(RingBuf**)&((Struct_140b18fa0_context*)context[0])->eventQueue;
    char* unk10 = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140b18fa0_context*)context[0])->behaviorGraph, (char*)self);
    Struct_140b18fa0_v8* source = (Struct_140b18fa0_v8*)ringBuf->src;
    int id = self->alarmEvent.id;
    Rec tmp;
    tmp.a = (long long)self->alarmEvent.payload;
    if (source) {
        if (ringBuf->flag) {
            if (id >= 0)
                id = ((int*)source->idArray)[id];
        } else if (id >= 0) {
            id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&source->idMap, (long long)id + 1, -1LL);
        }
    }
    tmp.idx = id;
    if (ringBuf->count >= ringBuf->cap) {
        int want = ringBuf->cap ? 2 * ringBuf->cap : 8;
        hkbEventQueue_Reserve(ringBuf, want);
    }
    if (ringBuf->head == ringBuf->cap)
        ringBuf->head = 0;
    Rec* dst = (Rec*)&((Struct_140b18fa0_tmp_el*)ringBuf->data)[(3LL * ringBuf->head)];
    *dst = tmp;
    ((Struct_140b18fa0_dst*)dst)->senderNode = unk10;
    ++ringBuf->head;
    ++ringBuf->count;
    self->secondsElapsed = secondsElapsed;
}
