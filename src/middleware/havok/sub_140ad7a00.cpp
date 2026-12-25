// name: hkbCharacter::activate  // src: HAVOK_SDK (declared in hkbCharacter.h; makes the pose, builds the context and activates the behaviour graph if it is not active)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad7a00: guarded dispatch on this->+0x58 object (vtable +0x20) after sub_140ad8060 and sub_140acae30.
#include "types/Struct_140ad7a00.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbCharacter_allocatePoseLocal(hkbCharacter* self);  // 140ad8060

extern "C" char* sub_140ad7a00(hkbCharacter* self) {
    hkbBehaviorGraph* result = self->behaviorGraph;
    if (result && !result->isActive) {
        hkbCharacter_allocatePoseLocal(self);
        Struct_140ad7a00* world = (Struct_140ad7a00*)self->world;
        char* worldSetup = world ? (char*)world->unk130 : (char*)0;
        char* worldInterface = world ? (char*)world->unk138 : (char*)0;
        char contextStorage[88];
        hkbContext_ctor(contextStorage, (char*)self, worldInterface, worldSetup, 0);
        hkbBehaviorGraph* o = self->behaviorGraph;
        return ((char* (*)(char*, char*))(*(hkbBehaviorGraph_vtbl**)o)->Activate)((char*)o, contextStorage);
    }
    return (char*)result;
}
