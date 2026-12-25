// VATS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VATS.h
#include "types/VATS.h"
#include "types/BGSCameraShot.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" float DAT_1420a54f8, DAT_1420ccacc, DAT_1420ccac8;
namespace {
struct LockHold {
    unsigned* l;  // src: GUESS (medium) lock handle filled by sub_140199fa0
    LockHold(void* src /* src: GUESS (medium) lock object at this+0xb8 */) { BSAutoLock_BSSpinLock_ctor(&l, src); }
    ~LockHold() {
        if (l) LockLeaveRaw(l);
    }
};
}

// sub_1408083d0  name: VATS::GetTargetUpdateMult  // src: LE_MAP (?GetTargetUpdateMult@VATS@@QAEMXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1408083d0 -- speed scale: f = 1.0; if (this->+0x20 == 4) { hold lock obj (sub_140199fa0(&lh, this+0xb8)); consult
// this->+0x30 (sub_140319330 validity, field +0x6c if > 0 else DAT_1420a54f8); leave lock } return (A / B) * f.
float VATS::GetTargetUpdateMult() {
    SKD_FN(1408083d0);
    float speedScale = 1.0f;  // src: GUESS (high) returned multiplier, starts at 1.0
    if ((this->mode) == 4) {
        LockHold lh((char*)&this->lock);  // src: GUESS (medium) RAII guard for the lock at +0xb8
        BGSCameraShot* subObj = (BGSCameraShot*)(*(char**)&this->cameraShot);  // src: GUESS (low) object at +0x30, only shape known
        if ((!subObj || subObj->IsInitialized()) && (!this->cameraShot || !((speedScale = ((BGSCameraShot*)(*(char**)&this->cameraShot))->data.targetTimeMult) > 0.0f)))
            speedScale = fVATSTargetTimeUpdateMult;
    }
    return (BSTimer_fGlobalTimeMultiplierTarget / g_BSTimer_SetGlobalTimeMultiplier_float) * speedScale;
}
