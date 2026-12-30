// name: hkbBehaviorGraph::computeTimestepForActiveNodes  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; works out each active node's time step from its parent's)
// sub_140ad0ea0: walks the 0x90-byte nodes at (*(a1+0x98)) from the second-to-last down to 0, deriving each node's
// time value out[i] (a3[i]) from its parent's out value (a3[parent]) and the node's cycle/period data; the last slot
// is seeded with a2.
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140ad0ea0_par: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad0ea0_par {
    unsigned char _pad_0[0x40];
    float frequency;                        // 40  src: GUESS (medium)
    float lim;                        // 44  src: GUESS (low)
    unsigned char _pad_48[0x20];
    int leaderIndex;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad0ea0_par) == 0x6C, "Struct_140ad0ea0_par layout");
}

namespace {
// Struct_140ad0ea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0ea0_node {
    unsigned char _pad_0[0x68];
    int leaderIndex;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0xC];
    int parentIndex;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x9];
    char isStopResetting;                         // 85  src: GUESS (low)
    char isSynchronized;                         // 86  src: GUESS (medium)
    char isInactive;                         // 87  src: GUESS (low)
    unsigned char _pad_88[0x1];
    char hasLeader;  // 89  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140ad0ea0_node) == 0x90, "Struct_140ad0ea0_node layout");
}

namespace {
// Struct_140ad0ea0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0ea0_src {
    unsigned char _pad_0[0x40];
    float frequency;                        // 40  src: GUESS (medium)
    float offset;                        // 44  src: GUESS (low)
    float playbackSpeed;                        // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ad0ea0_src) == 0x50, "Struct_140ad0ea0_src layout");
}
extern "C" float hkMath_TruncateToFloat(float x);  // 140aabc70
extern "C" void hkbGeneratorSyncInfo_findActiveInterval(void* self, float time, void* interval);  // 140adc520
extern "C" int hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(char* syncInfo, void* req, float* a3);  // 140adc8d0
extern "C" int hkbBehaviorGraph_getMirroredExternalEventId(hkbBehaviorGraph* self, int idx);  // 140acd8d0
extern "C" float DAT_141829404;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad0ea0(hkbBehaviorGraph* graph /* src: GUESS (low) */, float seconds /* src: GUESS (low) */, float* outTimes /* src: GUESS (medium) */) {
    Struct_140acbb50* arr = graph->activeNodes;
    int size = arr->unk08;
    long long last = size - 1;
    outTimes[last] = seconds;
    int idx = size - 2;
    outTimes[last] = seconds;
    long long i = idx;
    if (idx < 0)
        return;
    long long off = 0x90LL * i;
    for (; i >= 0; --i, off -= 0x90) {
        if (seconds == 0.0f) {
            outTimes[i] = 0.0f;
            continue;
        }
        Struct_140ad0ea0_node* node = (Struct_140ad0ea0_node*)((char*)arr->unk00 + off);
        if (node->isInactive) {
            outTimes[i] = 0.0f;
            continue;
        }
        long long p = node->parentIndex;
        Struct_140ad0ea0_par* par = (Struct_140ad0ea0_par*)&((Struct_140acbb50_unk00_el*)arr->unk00)[p];
        if (((char*)par)[0x89])
            par = (Struct_140ad0ea0_par*)&((Struct_140acbb50_unk00_el*)(*(char**)graph->activeNodes))[par->leaderIndex];
        Struct_140ad0ea0_src* src;
        if (node->hasLeader)
            src = (Struct_140ad0ea0_src*)&((Struct_140acbb50_unk00_el*)(*(char**)graph->activeNodes))[node->leaderIndex];
        else
            src = (Struct_140ad0ea0_src*)node;
        float pf;
        if (!node->isSynchronized || src->frequency == 0.0f || (pf = par->frequency) == 0.0f) {
            if (src->playbackSpeed == 0.0f && node->isStopResetting)
                outTimes[i] = 0.0f;
            else
                outTimes[i] = outTimes[p];
            continue;
        }
        float phase = outTimes[p];
        float period = 1.0f / pf;
        float cycles = 0.0f;
        if (phase >= period) {
            cycles = hkMath_TruncateToFloat(phase / period);
            phase = phase - (cycles * period);
        }
        float wrapped = phase + par->lim;
        if (wrapped > period) {
            float r = hkMath_TruncateToFloat(wrapped / period);
            float lim = par->lim;
            wrapped = wrapped - (r * period);
            if (wrapped >= lim)
                wrapped = lim - kFloat_1em5;
        }
        int req[4];
        hkbGeneratorSyncInfo_findActiveInterval(par, wrapped, req);
        if (((char*)par)[0x4e] && req[0] != -1) {
            for (long long k = 0; k < 2; ++k)
                req[k] = hkbBehaviorGraph_getMirroredExternalEventId(graph, req[k]);
        }
        float invLen = 1.0f / src->frequency;
        float syncTime;
        if (hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition((char*)src, req, &syncTime)) {
            outTimes[i] = phase;
        } else {
            float srcOffset = src->offset;
            float localTime = syncTime;
            if (localTime < srcOffset)
                localTime = localTime + invLen;
            syncTime = localTime + (invLen * cycles);
            outTimes[i] = syncTime - srcOffset;
        }
    }
}
