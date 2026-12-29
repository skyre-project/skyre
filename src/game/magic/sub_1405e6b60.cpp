// name: ValueAndConditionsEffect::Create  // src: GUESS (confidence: medium) (0xA0-byte TLS-tagged allocation, calls base ctor sub_1405e6dd0 then sets vtable, returns object or n)
// sub_1405e6b60: TLS-tagged alloc (0xA0) + ValueAndConditionsEffect ctor; returns object or null.
#include "types/ValueModifierEffect.h"
#include "types/ValueAndConditionsEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418fce40[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// name: ValueAndConditionsEffect::Create  // src: GUESS (confidence: medium) (TLS-tagged 0xA0 alloc then ctor call)
extern "C" ValueAndConditionsEffect* sub_1405e6b60(Actor* caster /* src: GUESS (low) */, MagicItem* spell /* src: GUESS (low) */, long long effectItem /* src: GUESS (low) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
    unsigned* tagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium) (per-thread tag word)
    TagScope scope(tagSlot, 0x5F);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the allocator
    ValueAndConditionsEffect* effect = (ValueAndConditionsEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium) (0xA0-byte allocation)
    ValueAndConditionsEffect* result = 0;  // src: GUESS (high) (returned, null on alloc failure)
    if (effect) {
        effect->ValueModifierEffect::Construct(caster, spell, effectItem);
        *(void**)effect = ValueAndConditionsEffect_vftable;  // vtable pointer
        effect->actorValue_98.unk00 = -1;
        result = effect;
    }
    return result;
}
