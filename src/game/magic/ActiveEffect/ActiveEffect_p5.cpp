// ActiveEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffect.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ActiveEffect.cpp.
#include "types/Actor.h"
#include "types/BSHandleRefObject.h"
#include "types/ActiveEffect.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct TESDataHandler;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* it, void* out);  // 1402676c0
extern "C" char TESDataHandler_GetClearingData(void*);  // 1401c2280
extern "C" TESDataHandler* DAT_14219ded8;

// sub_1405bc830  name: ActiveEffect::IsCaster  // src: FO4_PDB (ActiveEffect::IsCaster, name bridge: our GUESS name, sim 0.80, call graph consistent)
// sub_1405bc830 -- bool: iterate the container selected by self->+0x34 (sub_1402676c0(&{cnt,..}, &tmp)); result = (tmp == x); release tmp.
bool ActiveEffect::IsCaster(Actor* x) {
    SKD_FN(1405bc830);
    // caster handle is passed by address to BSPointerHandle::get
    uint32_t handle = this->caster;  // src: GUESS (medium)
    Actor* resolved = nullptr;  // src: GUESS (medium) (caster resolved from the handle)
    EHCALL(BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&resolved));
    bool isCaster = (resolved == x);  // src: GUESS (medium)
    RELEASE_OBJ20((char*)resolved);
    return isCaster;  // src: GUESS (low)
}

// sub_1405bcbc0  name: ActiveEffect::ClearTarget  // src: FO4_PDB (order: between 1405bca00 and 1405bccd0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 63, here 71)
// sub_1405bcbc0 -- if the global DAT_14219ded8 is set and sub_1401c2280() says no: sub_1405bac30(this); if (this->+0x50) { this->vfunc[0x90](); this->+0x50 = 0 }.
void ActiveEffect::ClearTarget() {
    SKD_FN(1405bcbc0);
    if (g_pTESDataHandler) {
        if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
            this->StopHitEffects();
            if (this->target) {
                // vtable slot 0x90 / 8 = 0x12 -> ClearTargetImpl
                this->ClearTargetImpl();
                this->target = nullptr;
            }
        }
    }
}
