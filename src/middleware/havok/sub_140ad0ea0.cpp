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
    float unk40;                        // 40
    float unk44;                        // 44
    unsigned char _pad_48[0x20];
    int unk68;  // 68
};
static_assert(sizeof(Struct_140ad0ea0_par) == 0x6C, "Struct_140ad0ea0_par layout");
}

namespace {
// Struct_140ad0ea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0ea0_node {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
    unsigned char _pad_6C[0xC];
    int unk78;  // 78
    unsigned char _pad_7C[0x9];
    char unk85;                         // 85
    char unk86;                         // 86
    char unk87;                         // 87
    unsigned char _pad_88[0x1];
    char unk89;  // 89
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140ad0ea0_node) == 0x90, "Struct_140ad0ea0_node layout");
}

namespace {
// Struct_140ad0ea0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad0ea0_src {
    unsigned char _pad_0[0x40];
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ad0ea0_src) == 0x50, "Struct_140ad0ea0_src layout");
}
extern "C" float hkMath_TruncateToFloat(float x);  // 140aabc70
extern "C" void hkbGeneratorSyncInfo_findActiveInterval(void* self, float time, void* interval);  // 140adc520
extern "C" int hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(char* a1, void* req, float* a3);  // 140adc8d0
extern "C" int hkbBehaviorGraph_getMirroredExternalEventId(hkbBehaviorGraph* self, int idx);  // 140acd8d0
extern "C" float DAT_141829404;

extern "C" void sub_140ad0ea0(hkbBehaviorGraph* graph /* src: GUESS (low) */, float seconds /* src: GUESS (low) */, float* a3) {
    Struct_140acbb50* arr = graph->activeNodes;
    int size = arr->unk08;
    long long last = size - 1;
    a3[last] = seconds;
    int idx = size - 2;
    a3[last] = seconds;
    long long i = idx;
    if (idx < 0)
        return;
    long long off = 0x90LL * i;
    for (; i >= 0; --i, off -= 0x90) {
        if (seconds == 0.0f) {
            a3[i] = 0.0f;
            continue;
        }
        Struct_140ad0ea0_node* node = (Struct_140ad0ea0_node*)((char*)arr->unk00 + off);
        if (node->unk87) {
            a3[i] = 0.0f;
            continue;
        }
        long long p = node->unk78;
        Struct_140ad0ea0_par* par = (Struct_140ad0ea0_par*)&((Struct_140acbb50_unk00_el*)arr->unk00)[p];
        if (((char*)par)[0x89])
            par = (Struct_140ad0ea0_par*)&((Struct_140acbb50_unk00_el*)(*(char**)graph->activeNodes))[par->unk68];
        Struct_140ad0ea0_src* src;
        if (node->unk89)
            src = (Struct_140ad0ea0_src*)&((Struct_140acbb50_unk00_el*)(*(char**)graph->activeNodes))[node->unk68];
        else
            src = (Struct_140ad0ea0_src*)node;
        float pf;
        if (!node->unk86 || src->unk40 == 0.0f || (pf = par->unk40) == 0.0f) {
            if (src->unk48 == 0.0f && node->unk85)
                a3[i] = 0.0f;
            else
                a3[i] = a3[p];
            continue;
        }
        float v20 = a3[p];
        float v21 = 1.0f / pf;
        float v22 = 0.0f;
        if (v20 >= v21) {
            v22 = hkMath_TruncateToFloat(v20 / v21);
            v20 = v20 - (v22 * v21);
        }
        float v23 = v20 + par->unk44;
        if (v23 > v21) {
            float r = hkMath_TruncateToFloat(v23 / v21);
            float lim = par->unk44;
            v23 = v23 - (r * v21);
            if (v23 >= lim)
                v23 = lim - kFloat_1em5;
        }
        int req[4];
        hkbGeneratorSyncInfo_findActiveInterval(par, v23, req);
        if (((char*)par)[0x4e] && req[0] != -1) {
            for (long long k = 0; k < 2; ++k)
                req[k] = hkbBehaviorGraph_getMirroredExternalEventId(graph, req[k]);
        }
        float v25 = 1.0f / src->unk40;
        float v29;
        if (hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition((char*)src, req, &v29)) {
            a3[i] = v20;
        } else {
            float v26 = src->unk44;
            float v27 = v29;
            if (v27 < v26)
                v27 = v27 + v25;
            v29 = v27 + (v25 * v22);
            a3[i] = v29 - v26;
        }
    }
}
