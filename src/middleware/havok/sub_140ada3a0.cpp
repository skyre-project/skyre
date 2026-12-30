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
    char* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char eventLinker[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char annotationToEventIdMap[0x18];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char variableLinker[0x38];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char attributeLinker[0x38];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char characterPropertyLinker[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    hkbBehaviorLinkingUtils_linkCharacter(character, (__int64)&self->attributeLinker, (__int64)&self->variableLinker, (__int64)&self->eventLinker, (__int64)&self->characterPropertyLinker);
    hkbBehaviorGraph_setGlobalTransitionData(graph, nullptr);
    hkbBehaviorGraph_initializeGlobalTransitionData(graph, nullptr, nullptr, &self->eventLinker);
    sub_140ace8e0(graph);
    if (character->animationBindingSet || (character->setup && character->setup->animationBindingSet)) {
        void* animBindings = hkbCharacter_accessAnimationBindingSet(character);
        sub_140b2bd30(animBindings, &self->annotationToEventIdMap, 0);
    }
    hkbBehaviorLinkingUtils_addAnnotationTriggers_ToGraph(graph, &self->annotationToEventIdMap);
    int i = 0;
    if (self->listenerCount > 0) {
        int64_t off = 0;
        do {
            void* listener = *(void**)(self->listeners + off);
            (*(void (**)(void*, char*))(*(char**)listener + 0x38))(listener, (char*)character);
            ++i;
            off += 8;
        } while (i < self->listenerCount);
    }
}
