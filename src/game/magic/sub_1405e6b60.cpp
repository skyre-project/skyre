// name: ValueAndConditionsEffect::Create  // src: GUESS (confidence: medium) (0xA0-byte TLS-tagged allocation, calls base ctor sub_1405e6dd0 then sets vtable, returns object or n)
// sub_1405e6b60: TLS-tagged alloc (0xA0) + ValueAndConditionsEffect ctor; returns object or null.
#include "mem_context.h"
#include "mem_context.h"
#include "types/ValueModifierEffect.h"
#include "types/ValueAndConditionsEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418fce40[];

// name: ValueAndConditionsEffect::Create  // src: GUESS (confidence: medium) (TLS-tagged 0xA0 alloc then ctor call)
MADE_BY_WITH(ValueModifierEffect, 0xA0, 1405e6dd0, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct ValueAndConditionsEffect : ValueModifierEffect {
    __forceinline ValueAndConditionsEffect(void* a0, void* a1, void* a2) : ValueModifierEffect(a0, a1, a2) {
        ::ValueAndConditionsEffect* effect = (::ValueAndConditionsEffect*)this;
        *(void**)effect = ValueAndConditionsEffect_vftable;  // vtable pointer
        effect->actorValue_98.unk00 = -1;
    }
};
}
}  // namespace made

// Makes one ValueAndConditionsEffect.
extern "C" ValueAndConditionsEffect* sub_1405e6b60(Actor* caster /* src: GUESS (low) */, MagicItem* spell /* src: GUESS (low) */, long long effectItem /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return (ValueAndConditionsEffect*)new made::ValueAndConditionsEffect(caster, spell, (void*)effectItem);
}
