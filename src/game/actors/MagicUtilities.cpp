// MagicUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicUtilities.h
#include "types/MagicUtilities.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "flag_bit_getter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
extern "C" void* vtbl_141840138[];
extern "C" void* vtbl_1418f9150[];
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);
extern "C" float* sub_1406c55e0(Actor* self, unsigned int avIndex);
namespace {
struct ForEachActiveEffectVisitor {
    void** vftable;
    __forceinline ~ForEachActiveEffectVisitor() {
        vftable = vtbl_141840138;
    }
};
}
namespace {
struct CountActorValueEffects : ForEachActiveEffectVisitor {
    int avIndex;
    bool hasEffect;
    __forceinline CountActorValueEffects(int idx) {
        vftable = vtbl_1418f9150;
        avIndex = idx;
        hasEffect = false;
    }
};
}

// sub_1405d55d0  name: MagicUtilities::CleanupOrphanedModifiers  // src: LE_MAP (?CleanupOrphanedModifiers@MagicUtilities@@YAXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 6.7)
// static
void MagicUtilities::CleanupOrphanedModifiers(Actor* self) {
    SKD_FN(1405d55d0);
    for (int avId = 0; avId < 0xA4; ++avId) {  // src: GUESS (medium) (loop index over actor value ids)
        float* mod = sub_1406c55e0(self, avId);  // src: GUESS (medium) (modifier record for self AV)
        if (mod && mod[1] != 0.0f) {
            CountActorValueEffects visitor(avId);  // src: GUESS (medium) (effect-scan visitor)
            // MagicTarget::VisitEffects over the effect list at self+0xA0
            MagicTarget_VisitEffects(&static_cast<MagicTarget&>(*self), &visitor);
            if (!visitor.hasEffect) {
                ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*self);  // src: GUESS (medium) (owner object that receives the restore)
                // restore the modifier when no active effect remains for self AV
                avOwner->ModActorValue(1, (unsigned int)avId, -mod[1]);
            }
        }
    }
}
