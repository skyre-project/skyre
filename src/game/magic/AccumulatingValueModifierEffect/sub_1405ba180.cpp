// name: AccumulatingValueModifierEffect::Create  // src: GUESS (confidence: medium) (allocates 0xA8 bytes via MemoryManager, sets vtable, runs init with caster/target/data, returns new )
// sub_1405ba180: allocate and initialise an AccumulatingValueModifierEffect-style object (0xA8 bytes) under a TLS tag scope.
#include "types/ActorValueOwner.h"
#include "types/MemoryManager.h"
#include "types/EffectSetting.h"
#include "types/MagicItem.h"
#include "types/ValueModifierEffect.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/AccumulatingValueModifierEffect.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;
struct MemoryManager;

namespace {
// Struct_1405ba180_caster: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ba180_caster {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ba180_caster) == 0xC0, "Struct_1405ba180_caster layout");
}

extern "C" char DAT_1418f5420[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;

extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" float EffectItem_GetMagnitude(void* a);  // 1401488a0
extern "C" float sub_1404220b0(int a, float b, float c);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(char* tls) : slot((unsigned*)(tls + 0x768)), old(*slot) { *slot = 0x5f; }
    ~TagScope() { *slot = old; }
};
}

// Allocates the 0xA8-byte object (AccumulatingValueModifierEffect layout) and runs its init.
extern "C" AccumulatingValueModifierEffect* sub_1405ba180(Struct_1405ba180_caster* caster /* src: GUESS (low) */, MagicItem* target /* src: GUESS (low) */, char* effectData /* src: GUESS (low) */) {
    TagScope scope(((char**)__readgsqword(0x58))[(unsigned)g_tls_index]);
    AccumulatingValueModifierEffect* effect;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    AccumulatingValueModifierEffect* mem = (AccumulatingValueModifierEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8, 0, 0);  // src: GUESS (medium)
    effect = mem;
    if (mem) {
        mem->ValueModifierEffect::Construct((Actor*)caster, target, (long long)effectData);
        (*(void**)effect) = AccumulatingValueModifierEffect_vftable;
        *(int*)&effect->accumulatedMagnitude = 0;
        *(int*)&effect->holdTimer = 0;
        float baseMagnitude = EffectItem_GetMagnitude(effectData);  // src: GUESS (medium)
        effect->maximumMagnitude = baseMagnitude;
        // Only notify the caster's handle when the stored type id is in range 6..0x17.
        if (caster && (unsigned)(*(int*)(((char*)ActiveEffect_QEffectSetting(effect /* src: GUESS (low) */)) + 0x78) - 6) <= 0x11) {
            EffectSetting* info = ActiveEffect_QEffectSetting(effect);  // src: GUESS (low)
            unsigned id = (info->data).associatedSkill;  // src: GUESS (medium)
            ActorValueOwner* listener = (ActorValueOwner*)&caster->actorValueOwner;  // src: GUESS (low)
            baseMagnitude = listener->GetActorValue(id);  // from here on the caster's skill
        } else {
            baseMagnitude = 0.0f;
        }
        effect->magnitude = sub_1404220b0(effect->actorValue, effect->maximumMagnitude, baseMagnitude);  // src: GUESS (low)
    } else {
        effect = 0;
    }
    return effect;  // src: GUESS (low)
}
