// name: DualValueModifierEffect::Create  // src: GUESS (confidence: medium) (allocates 0xA0-byte object via MemoryManager, runs base ctor, sets vtable, copies float into obj+0x9)
// sub_1405c69e0: TLS-tag scoped alloc (0xA0) + ctor + vtable set + float field copy
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include "types/EffectSetting.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "types/DualValueModifierEffect.h"
#include <windows.h>
#include <intrin.h>

extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f7418[];

#include <stdint.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;
struct MemoryManager;

namespace {
// Struct_1405c69e0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c69e0_src {
    unsigned char _pad_0[0xE0];
    int secondActorValue;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c69e0_src) == 0xE4, "Struct_1405c69e0_src layout");
}
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    char* tls;
    unsigned old;
    TagScope(char* t, unsigned v) : tls(t) {
        old = ((ModuleTls*)t)->memContext;
        ((ModuleTls*)t)->memContext = v;
    }
    ~TagScope() { ((ModuleTls*)tls)->memContext = old; }
};
}

extern "C" DualValueModifierEffect* sub_1405c69e0(Actor* self /* src: GUESS (low) */, SpellItem* spell /* src: GUESS (medium) */, Struct_1405baa30* effectItem /* src: GUESS (low) */) {
    unsigned idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium) per-thread block
    TagScope guard((char*)tls, 0x5F);  // src: GUESS (medium) scoped tag for the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    DualValueModifierEffect* effect = (DualValueModifierEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium) 0xA0 == sizeof(DualValueModifierEffect)
    if (effect) {
        effect->ValueModifierEffect::Construct(self, spell, (long long)effectItem);  // src: GUESS (low)
        (*(void**)effect) = DualValueModifierEffect_vftable;
        EffectSetting* src = ActiveEffect_QEffectSetting(effect);  // src: GUESS (low) lookup of the associated actor value owner
        float v;  // src: GUESS (medium) secondary AV weight
        if (((Struct_1405c69e0_src*)src)->secondActorValue == -1)
            v = 0.0f;
        else
            v = src->data.secondAVWeight;
        effect->secondaryAVWeight = v;
        return effect;  // src: GUESS (low)
    }
    return nullptr;
}
