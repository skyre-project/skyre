// name: CombatMagicCasterOffensive::CalcCastMagicChance  // src: COMMONLIB (vtable slot 0x8: float CalcCastMagicChance(CombatController* a_combatController) const override)
// sub_140833d00: select handle from a2, dispatch via a1->+0x18 vfunc, call helper, release ref.
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatMagicCasterOffensive.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140833d00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140833d00_a2 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140833d00_a2) == 0xD8, "Struct_140833d00_a2 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" __m128 CombatAIFormulas_CalcCastOffensiveImmediateMagicChance(void* p);  // 1408f24c0
extern "C" __m128 CombatAIFormulas_CalcCastOffensiveConcentrationMagicChance(void* p);  // 1408f25a0

namespace {
struct Handle {
    unsigned k;
    char* p;
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);
            if (((unsigned)(r - 1) & 0x3FFu) == 0) {
                void* o = (char*)&((Struct_RefGuard_p*)p)->unk20[0];
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}

extern "C" __m128 sub_140833d00(CombatMagicCasterOffensive* self, CombatController* apCombatController /* name src: FO4_PDB */) {
    RefGuard refGuard;  // src: GUESS (medium) // releases the resolved ref on exit
    refGuard.p = 0;
    Handle handle;  // src: GUESS (medium) // handle picked from a2
    Actor* target;  // src: GUESS (medium) // object the helpers operate on
    Actor* resolved = 0;  // src: GUESS (medium) // output of BSPointerHandle::get
    if (apCombatController->cacheCount) {
        target = apCombatController->cachedAttacker;
        handle.k = 0;
    } else {
        handle.k = apCombatController->attackerHandle;
        target = 0;
    }
    handle.p = (char*)target;
    resolved = 0;
    if (handle.k) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle.k, &resolved);
        refGuard.p = (char*)resolved;
        target = resolved;
    }
    MagicItem* magic = self->magicItem;  // src: GUESS (medium) // casting item
    unsigned castingType = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(magic))->GetCastingType)(magic);  // src: GUESS (medium) // 1 selects the first helper
    __m128 result;  // src: GUESS (low) // float chance in xmm0
    if (castingType == 1)
        result = CombatAIFormulas_CalcCastOffensiveImmediateMagicChance(target);
    else
        result = CombatAIFormulas_CalcCastOffensiveConcentrationMagicChance(target);
    return result;
}
