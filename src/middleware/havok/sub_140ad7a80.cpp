// name: hkbCharacter::activateWithInternalState  // src: HAVOK_SDK (declared in hkbCharacter.h; as activate, with the graph's saved internal state)
// locals: src: GUESS (confidence: medium) (named from their use)
// Guarded dispatch: init check on a1->[0x58], then build scratch from a1->[0x78] and forward to sub_140acedd0.
#include "types/Struct_140ad7a00.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbCharacter_allocatePoseLocal(hkbCharacter* self);  // 140ad8060
extern "C" void hkbBehaviorGraph_activateWithInternalState(char* a, char* b, void* c);  // 140acedd0

struct Opaque_140ad7a80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140ad7a80(hkbCharacter* self, Opaque_140ad7a80_a2* internalState) {
    char contextStorage[88];
    hkbBehaviorGraph* behaviorGraph = self->behaviorGraph;
    if (behaviorGraph && !behaviorGraph->isActive) {
        hkbCharacter_allocatePoseLocal(self);
        Struct_140ad7a00* world = (Struct_140ad7a00*)self->world;
        char* unk130;
        char* unk138;
        if (world)
            unk130 = (char*)world->unk130;
        else
            unk130 = 0;
        if (world)
            unk138 = (char*)world->unk138;
        else
            unk138 = 0;
        hkbContext_ctor(contextStorage, (char*)self, unk138, unk130, 0);
        hkbBehaviorGraph_activateWithInternalState((char*)self->behaviorGraph, contextStorage, internalState);
    }
}
