// name: hkbFootIkModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// TthkbFootIkModifier::update: profiler stamps plus per-entry ring-buffer append (FootIK).
#include "types/hkbFootIkModifier.h"
#include "types/hkbCharacter.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0b0a0_v11: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b0b0a0_v11 {
    unsigned char _pad_0[0x60];
    int eventId;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned long long payload;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140b0b0a0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b0a0_e {
    unsigned char _pad_0[0x10];
    char* nodeClone;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b0b0a0_e) == 0x18, "Struct_140b0b0a0_e layout");
}

namespace {
// Struct_140b0b0a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b0a0_src {
    unsigned char _pad_0[0x10];
    char* eventIds;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0b0a0_src) == 0x28, "Struct_140b0b0a0_src layout");
}

extern "C" char DAT_1419e4740[];
extern "C" char DAT_1419c09c0[];
extern "C" DWORD DAT_14325a8e0;

namespace {
struct RingBuf {
    char* data;
    int cap;
    int pad;
    int pos;
    int count;
    char* src;
    char flag;
};

struct RingKey {
    int idx;
    int pad;
    unsigned long long hi;
};

extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, long long b, unsigned long long c);  // 140aa6960

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b0b0a0(hkbFootIkModifier* modifier /* src: GUESS (medium) */, void** context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    hkMonitorStream* tb = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tb->end;
    if ((char*)cur < (char*)tb->capacityMinusPadding) {
        cur->name = (const char *)(void*)str_TthkbFootIkModifierUpdate;
        unsigned long long t = __rdtsc();
        cur->timeStamp = (unsigned int)t;
        tb->end = (char*)&cur->next;
    }
    modifier->timeStep = timestep;
    RingBuf* queue = (RingBuf*)context[3];
    if (!queue)
        queue = *(RingBuf**)&((hkbCharacter*)context[0])->eventQueue;
    long long legCount = modifier->legs.size;
    if (legCount > 0) {
        long long legOff = 0;
        do {
            char* legBase = (char*)modifier->legs.data;
            if (legBase[legOff + 0x97] != 0 && legBase[legOff + 0x96] == 0 && ((Struct_140b0b0a0_v11*)((char*)legBase + legOff))->eventId != -1) {
                char* nodeClone = hkbBehaviorGraph_getNodeClone_ce660((char *)((hkbCharacter*)context[0])->behaviorGraph, (char*)modifier);
                Struct_140b0b0a0_src* src = (Struct_140b0b0a0_src*)queue->src;
                int srcIdx = ((Struct_140b0b0a0_v11*)((char*)legBase + legOff))->eventId;
                unsigned long long hi = ((Struct_140b0b0a0_v11*)((char*)legBase + legOff))->payload;
                if (src) {
                    if (queue->flag) {
                        if (srcIdx >= 0)
                            srcIdx = ((int*)src->eventIds)[srcIdx];
                    } else if (srcIdx >= 0) {
                        srcIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&src->eventIdMap, (long long)srcIdx + 1, 0xFFFFFFFFFFFFFFFFull);
                    }
                }
                RingKey k;
                k.idx = srcIdx;
                k.hi = hi;
                if (queue->count >= queue->cap) {
                    int want;
                    if (queue->cap)
                        want = 2 * queue->cap;
                    else
                        want = 8;
                    hkbEventQueue_Reserve(queue, want);
                }
                if (queue->pos == queue->cap)
                    queue->pos = 0;
                long long idx = queue->pos;
                Struct_140b0b0a0_e* e = &((Struct_140b0b0a0_e*)queue->data)[idx];
                *(RingKey*)e = k;
                e->nodeClone = nodeClone;
                ++queue->pos;
                ++queue->count;
            }
            legOff += 0xA0;
            --legCount;
        } while (legCount);
    }
    hkMonitorStream* tb2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)tb2->end;
    void* result = tb2;
    if ((char*)c2 < (char*)tb2->capacityMinusPadding) {
        c2->name = (const char *)(void*)str_Et;
        unsigned long long t = __rdtsc();
        c2->timeStamp = (unsigned int)t;
        tb2->end = (char*)&c2->next;
        result = (void*)t;
    }
    return result;
}
