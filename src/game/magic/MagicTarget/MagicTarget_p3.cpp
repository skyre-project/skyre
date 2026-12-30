// MagicTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MagicTarget.cpp.
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include "types/MagicTarget__IPostCreationModification.h"
#include "types/MagicTarget.h"
#include "types/MagicItem.h"
#include "types/ActiveEffect.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "game_memory.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "types/Effect.h"
#include "types/EffectSetting.h"
#include "types/MagicTargetData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d2490_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2490_candidate {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1405d2490_candidate) == 0x100, "Struct_1405d2490_candidate layout");
}

namespace {
// Struct_1405d2490_magicItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2490_magicItem {
    unsigned char _pad_0[0x60];
    long long unk60;  // 60
};
static_assert(sizeof(Struct_1405d2490_magicItem) == 0x68, "Struct_1405d2490_magicItem layout");
}

namespace {
// Struct_1405d2490_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2490_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d2490_vt) == 0x10, "Struct_1405d2490_vt layout");
}

namespace {
// Struct_1405d2490_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2490_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1405d2490_DAT_14219e5c0) == 0x164, "Struct_1405d2490_DAT_14219e5c0 layout");
}

namespace {
// Struct_1405d2b80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d2b80_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d2b80_unk00) == 0x30, "Struct_1405d2b80_unk00 layout");
}

namespace {
struct Struct_1405d2490_effectList;
}

namespace {
// Struct_1405d2490_effectList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d2490_effectList {
    void* effect;                         // 00  src: GUESS (medium)
    Struct_1405d2490_effectList* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d2490_effectList) == 0x10, "Struct_1405d2490_effectList layout");
}
namespace {
struct ListNode {
    ActiveEffect* item;  // src: GUESS (medium)
    ListNode* next;  // src: GUESS (medium)
};
}
namespace {
struct Struct_1405d2b80_entry;
}
namespace {
// Struct_1405d1230_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1230_node {
    Struct_1405d2b80_entry* activeEffect;      // 00  src: GUESS (low)
    Struct_1405d1230_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1230_node) == 0x10, "Struct_1405d1230_node layout");
}
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" long long TESObjectCELL_Get3D(TESObjectCELL* p);  // 1402be360
extern "C" void BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void* a);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void ActiveEffect_UpdateEffect(long long eff, float f);  // 1405bcde0
extern "C" long long DAT_1431df300;
extern "C" long long DAT_14219e5c0;
extern "C" char vtbl_1418f8e10[];
extern "C" char vtbl_1418f8e28[];
extern "C" char vtbl_1418f8e40[];
namespace {
struct Gather {
    void* vt;  // src: GUESS (medium)
    long long data;  // src: GUESS (medium)
    long long d1;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    long long a2;  // src: GUESS (low)
    Gather() {
        vt = vtbl_1418f8e10;
        BSTArrayHeapAllocator_ctor(&data);
        BSTArrayBase_ctor(&size);
    }
    ~Gather() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};
}
namespace {
// Struct_1405d2b80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2b80_entry {
    Struct_1405d2b80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    long long spell;  // 40  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_48[0x20];
    long long displacementSpell;  // 68  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d2b80_entry) == 0x70, "Struct_1405d2b80_entry layout");
}
namespace {
// Struct_1405d2bf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d2bf0_entry {
    unsigned char _pad_0[0x40];
    void* spell;  // 40  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_48[0x20];
    void* displacementSpell;  // 68  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_70[0xC];
    unsigned int flags;  // 7C  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d2bf0_entry) == 0x80, "Struct_1405d2bf0_entry layout");
}
struct BaseExtraList;
struct InventoryChanges;
namespace {

constexpr unsigned kTagOfEffects = 0x5F;

enum SpellType : uint32_t { kAbility = 4,
                            kEnchantment = 6,
                            kPotion = 7,
                            kAddiction = 10 };  // MagicItem::GetSpellType
constexpr uint32_t kConcentration = 2;  // MagicItem::GetCastingType
constexpr uint8_t kArmor = 0x1A;  // TESForm::formType
constexpr uint32_t kExtendsDuration = 4;  // EnchantmentData::flags

// EffectSetting::data.flags
constexpr uint32_t kDispelsByKeywords = 0x100;
constexpr uint32_t kNoDuration = 0x200;
constexpr uint32_t kNoMagnitude = 0x400;

// What the game knows about a kind of effect (EffectSetting::data.archetype).
struct Archetype {
    static constexpr uint32_t kStacks = 0x10;
    static constexpr uint32_t kActsOnCaster = 0x200;
    uint32_t flags;
    uint32_t unk4[5];
};
static_assert(sizeof(Archetype) == 0x18, "archetype layout");

struct EnchantmentData {
    uint32_t unk0;
    uint32_t flags;  // 04
};

// What MagicTarget::AddTargetData::CheckAddEffect finds out.
struct CheckResult {
    enum Reason : int { kResisted = 2 };
    MagicTarget* target;                // 00
    TESObjectREFR* caster;              // 08
    float magnitude;                    // 10
    const EffectSetting* setting;       // 18
    MagicItem* item;                    // 20
    bool unk28;                         // 28
    int reason;                         // 2C
};
static_assert(sizeof(CheckResult) == 0x30, "check result layout");

struct EffectNode {
    ActiveEffect* effect;
    EffectNode* next;
};

// The game's visitors of the effects on a target. Only the second slot matters here: it looks at one effect, and returns 1 to go on.
struct Visitor {
    const void* vtable;

    __forceinline int Visit(ActiveEffect* effect) {
        using VisitFunction = int (*)(Visitor* self, ActiveEffect* effect);
        return ((int (*)(void*, ActiveEffect*))(*(const MagicTarget__ForEachActiveEffectVisitor_vtbl**)this)->Accept)(this, effect);  // class: GUESS (confidence: low) (read, not recorded)
    }
};

struct HasSameUsageEffect : Visitor {
    void* usage;                        // 08
    ActiveEffect* found;                // 10
};

struct ResetElapsedTimeMatchingEffects : Visitor {
    MagicItem* item;                    // 08
    TESObjectREFR* caster;              // 10
    Effect* effect;                     // 18
    TESBoundObject* object;             // 20
    uint32_t castingSource;             // 28
    bool isFound;                       // 2C
};

struct KeywordDispelFunctor : Visitor {
    ActiveEffect* effect;               // 08
    BGSKeyword* keyword;                // 10
};

// The types of MagicTargetData's members
struct Request {
    TESObjectREFR* caster;              // 00
    MagicItem* item;                    // 08
    Effect* effect;                     // 10
    TESBoundObject* object;             // 18
    void* callback;                     // 20  its second virtual function is told about the new effect
    char unk28[8];
    char hitPosition[0xC];              // 30  for ActiveEffect
    float magnitude;                    // 3C
    float scale;                        // 40
    uint32_t castingSource;             // 44
    bool unk48;
    bool unk49;  // 49
};
static_assert(offsetof(Request, castingSource) == offsetof(MagicTargetData, flags), "AddTargetData layout");
static_assert(offsetof(Request, unk49) == offsetof(MagicTargetData, unk49), "AddTargetData layout");

using EffectFactory = ActiveEffect* (*)(TESObjectREFR* caster, MagicItem* item, Effect* effect);

}
extern "C" Archetype DAT_142076028[];
extern "C" EffectFactory DAT_143211470[];
extern "C" const char* DAT_1420af8f0;
extern "C" unsigned DAT_14219e55c;
extern "C" const void* const DAT_1418f8dc8[];
extern "C" const void* const DAT_1418f8df8[];
extern "C" const void* const DAT_1418f8d48[];
extern "C" int crt_sprintf_s_18990(char* target, size_t targetSize, const char* format, ...);  // 140118990
extern "C" unsigned EffectItem_GetDuration(const Effect* effect);  // 140148960
extern "C" bool EffectItem_IsHostile(const Effect* effect);  // 1401489c0
extern "C" InventoryChanges* TESObjectREFR_GetInventoryChanges(TESObjectREFR* reference);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(InventoryChanges* changes, TESBoundObject* object, bool unk, bool unk2);  // 140234260
extern "C" const char* TESObjectREFR_GetBaseFullName(TESObjectREFR* reference);  // 1402f0b30
extern "C" void BGSEntryPoint_HandleEntryPoint(int entryPoint, Actor* actor, ...);  // 14038cff0
extern "C" float MagicFormulas_CalcActiveEffectMagnitude(float value, float x, float limit, float weight, float curve);  // 1404220e0
extern "C" ActiveEffect* ActiveEffect_ctor(void* memory, TESObjectREFR* caster, MagicItem* item, Effect* effect);  // 1405baa30
extern "C" unsigned ActiveEffect_SetEnchantmentSource(ActiveEffect* effect, TESBoundObject* source, bool isWorn);  // 1405bb320
extern "C" void ActiveEffect_SetExplosionLocation(ActiveEffect* effect, const void* hitPosition);  // 1405bcba0
extern "C" int MagicTarget_DispelFromBoundObject_ctor(MagicTarget* target, MagicItem* item, const unsigned* caster, TESBoundObject* object, Effect* effect, int unk);  // 1405d0e30
extern "C" bool MagicTarget_AddTargetData_CheckAddEffect_d1c10(MagicTargetData* data, CheckResult* result, float resistance);  // 1405d1c10
extern "C" void sub_1405d3e00(ActiveEffect* effect);
extern "C" float EffectItem_GetFullDuration(const Effect* effect);  // 1405d4bc0
extern "C" void MagicTarget_AddTargetData_CheckAddEffect_d4c00(EffectNode* list, ActiveEffect* effect, void (*getKey)(ActiveEffect*), void* unk, void* unk2);  // 1405d4c00
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, const char* sound, bool skipsIfQueued);  // 140991a30
// 140991a30: shows a message
static __forceinline EffectNode* EffectsOf(MagicTarget* target) { return (EffectNode*)target->GetActiveEffectList(); }
static __forceinline const Archetype& ArchetypeOf(const Effect* effect) { return g_EffectSetting_InitItemImpl_data[effect->baseEffect->data.archetype]; }
static __forceinline void VisitEffects(MagicTarget* target, Visitor* visitor) {
    const EffectNode* node = EffectsOf(target);
    if (!node || !node->effect)
        return;
    while (node && visitor->Visit(node->effect) == 1)
        node = node->next;
}
// Is the target addicted to this kind of item?
static __forceinline bool IsAddicted(MagicTarget* target, const MagicItem* item) {
    for (const EffectNode* node = EffectsOf(target); node; node = node->next) {
        const ActiveEffect* effect = node->effect;
        MagicItem* spell = effect ? effect->spell : nullptr;
        if (spell && spell->GetSpellType() == kAddiction && (!item || effect->displacementSpell == item))
            return true;
    }
    return false;
}
// If an effect of the same usage is there already, its time starts again.
static __forceinline bool RestartSameUsage(MagicTarget* target, const Request& request, Effect* mainEffect) {
    HasSameUsageEffect visitor;
    visitor.vtable = HasSameUsageEffect_vftable;
    visitor.usage = mainEffect;
    visitor.found = nullptr;
    VisitEffects(target, &visitor);
    ActiveEffect* found = visitor.found;
    if (!found)
        return false;
    const auto& setting = request.effect->baseEffect->data;
    const bool tapers = !(setting.flags & (kNoDuration | kNoMagnitude));
    const float curve = tapers ? setting.taperCurve : 0.0f;
    const float weight = tapers ? setting.taperWeight : 0.0f;
    const float duration = tapers ? setting.taperDuration : 0.0f;
    MagicFormulas_CalcActiveEffectMagnitude(0.0f, (float)(int)EffectItem_GetDuration(request.effect) + duration, duration, weight, curve);  // retail does nothing with it
    found->magnitude = found->GetMagnitude();
    found->elapsedSeconds = 0.0f;
    return true;
}
// The perks of an actor may react to potions and addictions.
static __forceinline void TellPerks(MagicTarget* target, const Request& request) {
    constexpr int kAddictionEntryPoint = 0xC;
    constexpr int kPotionEntryPoint = 0xD;
    const uint32_t type = request.item->GetSpellType();
    if ((type != kAddiction && type != kPotion) || !target->MagicTargetIsActor())
        return;
    Actor* actor = static_cast<Actor*>(target);
    if (!actor)
        return;
    float strength = EffectItem_GetFullDuration(request.effect);
    if (type == kAddiction || !EffectItem_IsHostile(request.effect))
        BGSEntryPoint_HandleEntryPoint(type == kAddiction ? kAddictionEntryPoint : kPotionEntryPoint, actor, &strength);
}
static __forceinline bool IsFromWornArmor(MagicTarget* target, TESBoundObject* object) {
    if (!object || object->formType != kArmor)
        return false;
    InventoryChanges* changes = TESObjectREFR_GetInventoryChanges(target->GetTargetStatsObject());
    return changes && InventoryChanges_WearingObject(changes, object, false, false);
}
static __forceinline bool KeepsGoing(MagicItem* item) {
    return item->GetCastingType() == kConcentration ||
           (item->GetSpellType() == kEnchantment && (((const EnchantmentData*)item->GetData1())->flags & kExtendsDuration));
}
static __forceinline bool RestartMatching(MagicTarget* target, const Request& request) {
    ResetElapsedTimeMatchingEffects visitor;
    visitor.vtable = ResetElapsedTimeMatchingEffects_vftable;
    visitor.item = request.item;
    visitor.caster = request.caster;
    visitor.effect = request.effect;
    visitor.object = request.object;
    visitor.castingSource = request.castingSource;
    visitor.isFound = false;
    VisitEffects(target, &visitor);
    return visitor.isFound;
}
static __forceinline ActiveEffect* MakeEffect(const Request& request, bool isFromWornArmor) {
    const game::AllocationTag tag(kTagOfEffects);
    const EffectSetting* setting = request.effect ? request.effect->baseEffect : nullptr;
    if (!setting)
        return nullptr;
    ActiveEffect* effect;
    if (EffectFactory make = InstantiateFunctionsA[setting->data.archetype]) {
        effect = make(request.caster, request.item, request.effect);
    } else {
        void* memory = game::Allocate(sizeof(ActiveEffect));
        effect = memory ? ActiveEffect_ctor(memory, request.caster, request.item, request.effect) : nullptr;
    }
    if (effect) {
        effect->castingSource = request.castingSource;
        ActiveEffect_SetEnchantmentSource(effect, request.object, isFromWornArmor);
    }
    return effect;
}
static __forceinline void DispelKeyword(KeywordDispelFunctor* visitor, BGSKeyword* keyword) {
    MagicTarget* target = visitor->effect->target;
    if (!target)
        return;
    visitor->keyword = keyword;
    VisitEffects(target, visitor);
}
// Some effects end all others that have one of their keywords.
static __forceinline void DispelByKeywords(ActiveEffect* effect) {
    if (!(((EffectSetting * (*)(ActiveEffect * effect)) ActiveEffect_QEffectSetting)(effect)->data.flags & kDispelsByKeywords))
        return;
    KeywordDispelFunctor visitor;
    visitor.vtable = KeywordDispelFunctor_vftable;
    visitor.effect = effect;
    visitor.keyword = nullptr;
    BGSKeywordForm* form = ((EffectSetting * (*)(ActiveEffect * effect)) ActiveEffect_QEffectSetting)(effect);
    for (unsigned i = 0; i < form->numKeywords; ++i)
        DispelKeyword(&visitor, form->keywords[i]);
    if (BGSKeyword* keyword = form->GetDefaultKeyword())
        DispelKeyword(&visitor, keyword);
}
static __forceinline bool AddNewEffect(MagicTarget* self, const Request& request, float resistance, bool isFromWornArmor) {
    if (!self->CanAddActiveEffect())
        return false;
    MagicTarget* target = self;
    if ((ArchetypeOf(request.effect).flags & Archetype::kActsOnCaster) && request.caster)
        target = static_cast<MagicTarget*>((Actor*)request.caster);
    EffectNode* effects = EffectsOf(target);
    ActiveEffect* effect = MakeEffect(request, isFromWornArmor);
    if (!effect)
        return false;

    ActiveEffect_SetExplosionLocation(effect, request.hitPosition);
    if (request.callback) {
        using Callback = void (*)(void* self, ActiveEffect* effect);
        ((void (*)(void*, ActiveEffect*))(*(const MagicTarget__IPostCreationModification_vtbl**)request.callback)->ModifyActiveEffect)(request.callback, effect);  // class: GUESS (confidence: low) (read, not recorded)
    }
    effect->target = target;
    effect->Adjust(resistance * request.scale, false);
    if (request.caster) {
        using Start = void (*)(ActiveEffect* self, TESObjectREFR* caster, MagicTarget* target);
        ((void (*)(ActiveEffect*, TESObjectREFR*, MagicTarget*))(*(const ActiveEffect_vtbl**)effect)->AdjustForPerks)(effect, request.caster, self);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    target->EffectAdded(effect);
    effect->OnAdd(self);
    DispelByKeywords(effect);
    MagicTarget_AddTargetData_CheckAddEffect_d4c00(effects, effect, sub_1405d3e00, nullptr, nullptr);
    return true;
}
static __forceinline bool AddEffect(MagicTarget* self, const Request& request, float resistance) {
    Effect* mainEffect = (Effect*)request.item->GetUsageMonitorEffect();
    if (request.effect == mainEffect) {
        if (IsAddicted(self, request.item))
            return false;
        if (RestartSameUsage(self, request, mainEffect))
            return true;
    }
    TellPerks(self, request);

    const bool stacks = (ArchetypeOf(request.effect).flags & Archetype::kStacks) != 0;
    const bool isFromWornArmor = IsFromWornArmor(self, request.object);
    if (!isFromWornArmor) {
        if (KeepsGoing(request.item)) {
            if (RestartMatching(self, request))
                return true;
        } else if (!stacks) {
            const unsigned caster = refhandle::Of(request.caster, BSUntypedPointerHandle_16_10_hNull);
            MagicTarget_DispelFromBoundObject_ctor(self, request.item, &caster, request.object, request.effect, 4);
        }
    }
    return AddNewEffect(self, request, resistance, isFromWornArmor);
}
static __forceinline void ShowResistMessage(const CheckResult& result) {
    char text[0x400];
    text[0] = '\0';
    if (!result.caster || result.caster != (*(TESObjectREFR**)&TESObjectREFR_pPlayerRefr) || result.reason != CheckResult::kResisted || !result.target)
        return;
    TESObjectREFR* target = result.target->GetTargetStatsObject();
    if (target && result.item) {
        TESFullName* name = result.item;
        if (name->GetFullNameLength())
            crt_sprintf_s_18990(text, sizeof(text), sMagicEffectResisted, TESObjectREFR_GetBaseFullName(target), name->GetFullName());
    }
    if (text[0])
        SendHUDMessage_ShowHUDMessage(text, nullptr, true);
}

// sub_1405d10a0  name: MagicTarget::Dispel  // src: FO4_PDB (?Dispel@MagicTarget@@QEAAXW4SpellType@MagicSystem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Reconstruct MagicTarget effect archetype dispel loop (sub_1405d10a0)
void MagicTarget::Dispel(int targetArchetype /* src: GUESS (medium) */) {
    SKD_FN(1405d10a0);
    ListNode* node = (ListNode*)this->GetActiveEffectList();  // src: GUESS (medium)
    if (!node)
        return;
    do {
        ListNode* next = node->next;  // src: GUESS (medium)
        if (!next && !node->item)
            break;
        ActiveEffect* effect = node->item;  // src: GUESS (medium)
        node = next;
        if (effect) {
            uint32_t flags = effect->flags;  // src: GUESS (medium)
            // Skip effects with flag bit 18 set
            if (((flags >> 18) & 1) == 0) {
                MagicItem* mgef = effect->spell;  // src: GUESS (medium)
                int arch1 = ((int (*)(void*))(*(const MagicItem_vtbl**)(mgef))->GetSpellType)(mgef);  // src: GUESS (medium)
                MagicItem* cmdEffect = (arch1 == 7) ? effect->spell : nullptr;  // src: GUESS (medium)
                bool flag308 = cmdEffect ? cmdEffect->IsPoison() : false;  // src: GUESS (medium)
                MagicItem* mgef2 = effect->spell;  // src: GUESS (medium)
                int arch2 = ((int (*)(void*))(*(const MagicItem_vtbl**)(mgef2))->GetSpellType)(mgef2);  // src: GUESS (medium)
                if (arch2 == targetArchetype || (flag308 && targetArchetype == 5)) {
                    effect->Dispel(1);
                }
            }
        }
    } while (node);
}

// sub_1405d1230  name: MagicTarget::Dispel  // src: FO4_PDB (?Dispel@MagicTarget@@QEAAXPEBVEffectSetting@@PEAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 5.1)
// sub_1405d1230: walk node list from vfunc+0x38 root; for matching unflagged nodes call sub_1405bb3b0 and set flag bit 31
long long MagicTarget::Dispel(char* locationKey /* src: GUESS (low) */, char* excludeSpell /* src: GUESS (low) */) {
    SKD_FN(1405d1230);
    Struct_1405d1230_node* node = (Struct_1405d1230_node*)this->GetActiveEffectList();  // src: GUESS (medium)
    long long result = (long long)node;
    if (result) {
        do {
            if (!node->next && !node->activeEffect)
                break;
            ActiveEffect* activeEffect = (ActiveEffect*)(node->activeEffect);  // src: GUESS (medium)
            // skip null entries, nodes already flagged (bit 18), and non-matching key/spell
            if (!activeEffect || (((activeEffect->flags) >> 0x12) & 1) || (result = (long long)ActiveEffect_QEffectSetting((char*)node->activeEffect), (char*)result != locationKey) || (char*)activeEffect->spell == excludeSpell) {
                node = node->next;
            } else {
                activeEffect->Dispel(1);
                activeEffect->flags |= 0x80000000u;
            }
        } while (node);
    }
    return result;
}

// sub_1405d2490  name: MagicTarget::StartSpell  // src: FO4_PDB (?StartSpell@MagicTarget@@QEAAXPEAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1405d2490 -- start-spell effect pass for a magic item holder (a1, with a virtual effect-list getter at +0x38): gathers the
// list of effects through a functor-visitor into a scrap array (SpellEffectGatherFunctor) and fires sub_1405bcde0 on each, then,
// for the player form (DAT_1431df300) when a global counter is non-zero, gathers a second set (DoneEffectGatherFunctor) and runs
// sub_1405d3980(a1, effect, true) on each. Both gather arrays are destroyed at scope end.
long long MagicTarget::StartSpell(long long visitorArg /* src: GUESS (low) */) {
    SKD_FN(1405d2490);
    TESObjectREFR* magicItem = this->GetTargetStatsObject();  // src: GUESS (medium)
    if (magicItem) {
        Struct_1405d2490_candidate* candidate = 0;  // src: GUESS (low)
        if ((char)magicItem->formType == 0x3E) candidate = (Struct_1405d2490_candidate*)magicItem;
        if (candidate && !candidate->currentProcess) return 0;
    }
    long long status = (long long)magicItem->Get3D2();  // src: GUESS (low)
    if (!status) return status;
    TESObjectCELL* owner = magicItem->parentCell;  // src: GUESS (low)
    if (!owner) return 0;
    status = TESObjectCELL_Get3D(owner);
    if (!status) return status;
    {
        Gather gather;  // src: GUESS (medium)
        gather.vt = vtbl_1418f8e28;
        gather.a2 = visitorArg;
        Struct_1405d2490_effectList* effectList = (Struct_1405d2490_effectList*)this->GetActiveEffectList();  // src: GUESS (medium)
        int visitStateAlt = 1;  // src: GUESS (low)
        int visitState = (effectList && effectList->effect) ? 1 : 0;  // src: GUESS (low)
        for (Struct_1405d1230_node* node = (Struct_1405d1230_node*)effectList; node; node = node->next) {  // src: GUESS (low)
            if (visitState != 1) break;
            visitState = ((MagicTarget__ForEachActiveEffectVisitor*)&gather)->Accept((ActiveEffect*)node->activeEffect);
        }
        for (unsigned idx = 0; idx < gather.size; ++idx) ActiveEffect_UpdateEffect(((long long*)gather.data)[idx], 0.0f);  // src: GUESS (low)
        if ((long long)magicItem == TESObjectREFR_pPlayerRefr && ((Struct_1405d2490_DAT_14219e5c0*)UI_pInstance)->numPausesGame) {
            Gather doneGather;  // src: GUESS (medium)
            doneGather.vt = vtbl_1418f8e40;
            Struct_1405d1230_node* doneList = (Struct_1405d1230_node*)this->GetActiveEffectList();  // src: GUESS (medium)
            if (!doneList || !doneList->activeEffect) visitStateAlt = 0;
            if (doneList) {
                do {
                    if (visitStateAlt != 1) break;
                    visitStateAlt = ((MagicTarget__ForEachActiveEffectVisitor*)&doneGather)->Accept((ActiveEffect*)doneList->activeEffect);
                    doneList = doneList->next;
                } while (doneList);
            }
            for (unsigned idx2 = 0; idx2 < doneGather.size; ++idx2)  // src: GUESS (low)
                this->RemoveActiveEffect((void**)((long long*)doneGather.data)[idx2], true);
        }
    }
    return 0;
}

// sub_1405d2b80  name: MagicTarget::SetDisplacementSpell  // src: FO4_PDB (?SetDisplacementSpell@MagicTarget@@QEAAXPEAVMagicItem@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.5 above the next one)
// Walks a linked node list from this->vfunc[0x38]; for nodes with key == a3, stores a2 at +0x68 and calls node vfunc[0x28].
long long MagicTarget::SetDisplacementSpell(long long value /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    SKD_FN(1405d2b80);
    long long result;
    Struct_1405d1230_node* node;  // src: GUESS (medium)
    Struct_1405d2b80_entry* entry;  // src: GUESS (medium)
    result = (long long)this->GetActiveEffectList();
    node = (Struct_1405d1230_node*)result;
    if (result) {
        do {
            result = (long long)node->next;
            if (!result && !node->activeEffect)
                break;
            entry = node->activeEffect;
            node = node->next;
            if (entry) {
                // Nodes whose key matches get the value stored and are notified.
                if (entry->spell == key) {
                    entry->displacementSpell = value;
                    result = (*(long long (**)(void*, float, bool))(entry->vtbl)->unk28)(entry, 0.0f, true);  // ActiveEffect::EvaluateConditions
                }
            }
        } while (node);
    }
    return result;
}

// sub_1405d2bf0  name: MagicTarget::HasActiveEffectOfArchetype  // src: GUESS (confidence: medium) (walks the active-effect list via vtable 0x38, matches effect archetype 0xA likely CommandSummon, opt)
int MagicTarget::HasActiveEffectOfArchetype(void* target /* src: GUESS (low) */, bool allowFlagged /* src: GUESS (medium) */) {
    SKD_FN(1405d2bf0);
    unsigned char matched = 0;  // src: GUESS (high)
    Struct_1405d1230_node* node = (Struct_1405d1230_node*)this->GetActiveEffectList();  // src: GUESS (medium)
    if (!node)
        return 0;
    do {
        if (matched)
            break;
        Struct_1405d2bf0_entry* entry = (Struct_1405d2bf0_entry*)node->activeEffect;  // src: GUESS (low)
        char* effect = entry ? (char*)entry->spell : 0;  // src: GUESS (low)
        // Match an entry whose effect reports archetype 0xA, optionally filtered by target and flag 0x8000.
        if (effect && (*(int (**)(void*))(*(char**)effect + 0x298))(effect) == 0xA && (!target || entry->displacementSpell == target) && (allowFlagged || (entry->flags & 0x8000) == 0)) {
            matched = 1;
        }
        node = node->next;
    } while (node);
    return matched;  // src: GUESS (low)
}

// sub_1405d30d0  name: MagicTarget::CheckAddEffect  // src: FO4_PDB (order: between 1405d2fe0 and 1405d3ae0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1327, here 2208)
// Applies one effect of a spell, potion or enchantment to its target. An effect that is there already may just start again; else a
// new one is made. True if the target has the effect now. When the target resists a spell of the player, a message says so.
bool MagicTarget::CheckAddEffect(MagicTargetData* data) {
    SKD_FN(1405d30d0);
    const Request& request = *(const Request*)data;
    float resistance = 1.0f;
    if (request.item->GetSpellType() != kAbility && !request.item->IgnoresResistance())
        resistance = this->CheckResistance(request.item, request.effect, request.object);

    CheckResult result;
    result.target = this;
    result.caster = request.caster;
    result.magnitude = request.magnitude;
    result.setting = request.effect ? request.effect->baseEffect : nullptr;
    result.item = request.item;
    result.unk28 = request.unk49;
    result.reason = 0;
    if (MagicTarget_AddTargetData_CheckAddEffect_d1c10(data, &result, resistance) && AddEffect(this, request, resistance))
        return true;
    ShowResistMessage(result);
    return false;
}
