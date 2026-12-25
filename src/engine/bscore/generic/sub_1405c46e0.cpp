// name: `anonymous namespace'::CloakEffectCallbackFunctor::ModifyActiveEffect  // src: FO4_PDB (order: between 1405c46a0 and 1405c4720; bytes alike, no other candidate close, callees or strings agree; FO4 size 59, here 58)
// sub_1405c46e0: if a2 non-null, conditionally call sub_1405bb950(a2,0), then sub_1405bada0(a2,1.0f,0).
#include "types/_A0x748233ae__CloakEffectCallbackFunctor.h"
#include "types/ActiveEffect.h"
extern "C" unsigned int ActiveEffect_EnableAudioVisuals(void* a, void* b);  // 1405bb950

extern "C" void sub_1405c46e0(_A0x748233ae__CloakEffectCallbackFunctor* self /* src: GUESS (low) */, ActiveEffect* target /* src: GUESS (medium) */) {
    if (target) {
        // owner holds two 64-bit bounds; call only when they differ
        if (self->unk08 != self->unk10)
            ActiveEffect_EnableAudioVisuals(target, nullptr);
        target->Adjust(1.0f, 0);
    }
}
