// name: hkbGeneratorTransitionEffect::hkbGeneratorTransitionEffect  // src: LE_MAP (??0hkbGeneratorTransitionEffect@@IAE@ABV0@@Z, matched by the vtables it references: hkbGeneratorTransitionEffect)
// hkbGeneratorTransitionEffect copy-ctor: base ctor, vptr, copy fields at 0x50..0x60, zero 0x68..0x8C.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbGeneratorTransitionEffect.h"
#include "global_names.h"

extern "C" void hkbTransitionEffect_ctor_001c0(char* self, char* src);  // 140b001c0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419e2fa0[];

extern "C" char* sub_140b1c7d0(hkbGeneratorTransitionEffect* self, hkbGeneratorTransitionEffect* gte /* name src: FO4_PDB */) {
    hkbTransitionEffect_ctor_001c0((char*)self, (char*)gte);
    (*(void**)self) = hkbGeneratorTransitionEffect_vftable;
    char* transitionGenerator = (char*)gte->transitionGenerator;
    if (transitionGenerator)
        hkReferencedObject_AddReference(transitionGenerator);
    *(void**)&self->transitionGenerator = gte->transitionGenerator;
    *(unsigned int*)&self->blendInDuration = *(unsigned int*)&gte->blendInDuration;
    *(unsigned int*)&self->blendOutDuration = *(unsigned int*)&gte->blendOutDuration;
    *(unsigned char*)&self->syncToGeneratorStartTime = gte->syncToGeneratorStartTime;
    *(unsigned long long*)&self->fromGenerator = 0;
    *(unsigned long long*)&self->toGenerator = 0;
    *(unsigned long long*)&self->timeInTransition = 0;
    *(unsigned long long*)&self->effectiveBlendInDuration = 0;
    *(unsigned int*)&self->toGeneratorState = 0;
    *(unsigned short*)&self->updateActiveNodes = 0;
    return (char*)self;
}
