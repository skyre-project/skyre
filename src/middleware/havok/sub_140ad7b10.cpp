// name: hkbCharacter::deactivate  // src: LE_MAP (?deactivate@hkbCharacter@@QAEXXZ, grow rv6 G1)
#include "types/hkbRagdollDriver.h"
#include "types/Struct_140ad7a00.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbFootIkDriver_reset(char* a);  // 140ad41c0
extern "C" void hkbRagdollDriver_reset(char* a);  // 140ac8e10
extern "C" void hkbHandIkDriver_reset(char* a);  // 140afac00
extern "C" void hkbCharacter_freePoseLocal(hkbCharacter* param_1);  // 140ad80f0

extern "C" hkbBehaviorGraph* sub_140ad7b10(hkbCharacter* self) {
    char out[88];
    hkbBehaviorGraph* result = self->behaviorGraph;
    if (result && result->isActive) {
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
        hkbContext_ctor(out, (char*)self, unk138, unk130, 0);
        ((void (*)(void*, void*))(*(hkbBehaviorGraph_vtbl**)self->behaviorGraph)->Deactivate)(self->behaviorGraph, out);
        long long footIkDriver = (long long)self->footIkDriver;
        if (footIkDriver)
            hkbFootIkDriver_reset((char*)footIkDriver);
        if (self->handIkDriver)
            hkbHandIkDriver_reset((char*)self->handIkDriver);
        long long characterControllerDriver = (long long)self->characterControllerDriver;
        if (characterControllerDriver)
            (*(void (**)(void*))(*(char**)characterControllerDriver + 0x50))((void*)characterControllerDriver);
        hkbRagdollDriver* ragdollDriver = self->ragdollDriver;
        if (ragdollDriver)
            hkbRagdollDriver_reset((char*)ragdollDriver);
        hkbCharacter_freePoseLocal(self);
        return 0;
    }
    return result;
}
