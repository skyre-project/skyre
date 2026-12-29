// name: ConcreteFormFactory<EnchantmentItem,21>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14014d8a0: allocate 0xC0-byte EnchantmentItem-like object, construct, init fields, return it (or null).
#include "types/EnchantmentItem.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e1aa0[];
extern "C" char DAT_1417e1e30[];
extern "C" char DAT_1417e1e68[];
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void MagicItem_ctor(void* self);  // 14014fff0

extern "C" void* sub_14014d8a0() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    EnchantmentItem* p = (EnchantmentItem*)MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, 0xC0, 0, 0);
    if (p) {
        MagicItem_ctor(p);
        (*(void**)p) = EnchantmentItem_vftable;
        *(void**)&static_cast<TESFullName&>(*p) = EnchantmentItem_vftable_30;
        *(void**)&static_cast<BGSKeywordForm&>(*p) = EnchantmentItem_vftable_40;
        p->data.costOverride = -1;
        p->formType = 0x15;
        p->data.costOverride = -1;
        p->data.flags = 0;
        p->data.chargeOverride = -1;
        p->data.spellType = 6;
        p->data.castingType = 3;
        p->data.delivery = 5;
        *(int*)&p->data.chargeTime = 0;
        p->data.baseEnchantment = 0;
        p->data.wornRestrictions = 0;
        ((void (*)(void*))MagicItem_InitializeData)(p);
        return p;
    }
    return p;
}
