// name: hkbWorld::link  // src: FO4_PDB (hkbWorld::link, grow rv6 G1)
// sub_140ada3a0: update simulation sub-object state and notify listeners at vtable +0x38
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"
#include <stdint.h>
#include "types/hkbCharacterSetup.h"

namespace {
// Struct_140ada3a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ada3a0_a1 {
    unsigned char _pad_0[0x30];
    char* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x18];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x38];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x38];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x8];           // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ada3a0_a1) == 0xF0, "Struct_140ada3a0_a1 layout");
}

extern "C" void hkbBehaviorGraph_initializeGlobalTransitionData(hkbBehaviorGraph* self, void*, void*, void*);  // 140ace720
extern "C" void hkbBehaviorGraph_setGlobalTransitionData(hkbBehaviorGraph* self, void* newRef);  // 140ace880
extern "C" unsigned long long sub_140ace8e0(hkbBehaviorGraph* graph);
extern "C" void* hkbCharacter_accessAnimationBindingSet(hkbCharacter* self);  // 140ad7d40
extern "C" __int64 hkbBehaviorLinkingUtils_linkCharacter(hkbCharacter* character, __int64 attributeLinker, __int64 variableLinker, __int64 eventLinker, __int64 characterPropertyLinker);  // 140b2aa40
extern "C" void sub_140b2aae0(char* a);
extern "C" void sub_140b2bd30(void* a1, void* a2, __int64 aw3);
extern "C" void hkbBehaviorLinkingUtils_addAnnotationTriggers_ToGraph(hkbBehaviorGraph* behaviorGraph, void* annotationToEventIdMap);  // 140b2b8c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ada3a0(Struct_140ada3a0_a1* self /* src: GUESS (high) */, hkbCharacter* character /* src: GUESS (medium) */) {
    hkbBehaviorGraph* graph = character->behaviorGraph;
    if (!graph) {
        return;
    }
    if ((char)graph->isLinked != 0) {
        sub_140b2aae0((char*)character);
    }
    hkbBehaviorLinkingUtils_linkCharacter(character, (__int64)&self->unkB0, (__int64)&self->unk78, (__int64)&self->unk40, (__int64)&self->unkE8);
    hkbBehaviorGraph_setGlobalTransitionData(graph, nullptr);
    hkbBehaviorGraph_initializeGlobalTransitionData(graph, nullptr, nullptr, &self->unk40);
    sub_140ace8e0(graph);
    if (character->animationBindingSet || (character->setup && character->setup->animationBindingSet)) {
        void* animBindings = hkbCharacter_accessAnimationBindingSet(character);
        sub_140b2bd30(animBindings, &self->unk60, 0);
    }
    hkbBehaviorLinkingUtils_addAnnotationTriggers_ToGraph(graph, &self->unk60);
    int i = 0;
    if (self->unk38 > 0) {
        int64_t off = 0;
        do {
            void* listener = *(void**)(self->unk30 + off);
            (*(void (**)(void*, char*))(*(char**)listener + 0x38))(listener, (char*)character);
            ++i;
            off += 8;
        } while (i < self->unk38);
    }
}
