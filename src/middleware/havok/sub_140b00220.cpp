// name: hkbTransitionEffect::getSelfTransitionMode  // src: GUESS (confidence: medium) (the effect's own mode, else that of the generator it leads to)
#include "types/hkbTransitionEffect.h"
#include "types/hkbBehaviorGraph.h"

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140b00220_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b00220_a3 {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b00220_a3) == 0x43, "Struct_140b00220_a3 layout");
}

namespace {
// Struct_140b00220_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b00220_ent {
    unsigned char _pad_0[0x4D];
    unsigned char unk4D;  // 4D
    unsigned char _pad_4E[0x1A];
    int redirectIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char unk89;  // 89
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140b00220_ent) == 0x8C, "Struct_140b00220_ent layout");
}
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" char** hkbBehaviorGraph_startEchoOnSubgraph_ce230(hkbBehaviorGraph* self, float f, char* generatorTemplate);  // 140ace230

extern "C" long long sub_140b00220(hkbTransitionEffect* effect /* src: GUESS (medium) */, hkbBehaviorGraph* graph /* src: GUESS (medium) */, Struct_140b00220_a3* generatorTemplate /* src: GUESS (medium) */) {
    long long result = (unsigned char)effect->selfTransitionMode;
    int mode;
    if ((unsigned char)result) {
        mode = (signed char)result;
    } else {
        char* key = (char*)generatorTemplate;
        if (generatorTemplate->cloneState == 2)
            key = hkbBehaviorGraph_getNodeClone_ce660((char*)graph, (char*)generatorTemplate);
        int idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(graph->activeNodeTemplateToIndexMap.unk00, (unsigned long long)key, 0);
        char* base = *(char**)graph->activeNodes;
        Struct_140b00220_ent* ent = (Struct_140b00220_ent*)&((Struct_140acbb50_unk00_el*)base)[(long long)idx];
        if (ent->unk89)
            ent = (Struct_140b00220_ent*)&((Struct_140acbb50_unk00_el*)base)[(long long)ent->redirectIndex];
        mode = 3;
        result = 1;
        if (ent->unk4D)
            mode = 1;
    }
    int m = mode - 2;
    float f = 0.0f;
    if (m) {
        if (m != 1)
            return result;
        f = ((float (*)(hkbTransitionEffect*))(*(const hkbTransitionEffect_vtbl**)effect)->getToGeneratorBlendInTime)(effect);
    }
    return (long long)hkbBehaviorGraph_startEchoOnSubgraph_ce230(graph, f, (char*)generatorTemplate);
}
