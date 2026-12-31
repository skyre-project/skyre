// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/TESActorBaseData.h"
#include "types/MemoryManager.h"
#include "types/TESRace.h"
#include "types/TESObject.h"
#include "types/TESActorBase.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
#include "types/BGSAssociationType.h"
#include "types/IProcedureTreeExecState.h"

struct MemoryManager;
namespace {
struct Table {};
struct CreatureSounds;
}
extern "C" {
extern char* DAT_14219ded8;
extern char DAT_14219f250[];
extern char DAT_14219fe00[];
extern int DAT_1421a0590;
extern char* DAT_1431e0458;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;

Table* ScriptEventSourceHolder_ctor(Table* self) throw(...);
void* TESDataHandler_GetFormOfTypeAtIndex(char* a1, unsigned char a2, unsigned int a3);
__int64 BGSAttackDataForm_CopyComponent(BGSAttackDataForm& self, const BGSAttackDataForm& other) throw(...);
void BGSAttackDataForm_SetAttackDataMap(BGSAttackDataForm& self, BGSAttackDataMap* map) throw(...);
void BGSDestructibleObjectForm_CopyComponent(BGSDestructibleObjectForm& self, const BGSDestructibleObjectForm& other) throw(...);
unsigned long long BGSKeywordForm_CopyComponent(BGSKeywordForm& self, const BGSKeywordForm* other) throw(...);
void** BGSOverridePackCollection_CopyComponent(BGSOverridePackCollection& self, const BGSOverridePackCollection& other) throw(...);
__int64 BGSPerkRankArray_CopyComponent(BGSPerkRankArray& self, const BGSPerkRankArray* other) throw(...);
bool sub_1401dca70(const TESActorBaseData& self) throw(...);                     // the values were copied from a template already
void sub_1401dca80(TESActorBaseData& self, bool copied) throw(...);              // sets the same
bool TESActorBaseData_GetTemplateUseFlag(const TESActorBaseData& self, unsigned int bit) throw(...);
TESForm* TESActorBaseData_QBaseTemplateForm(const TESActorBaseData& self) throw(...);
void TESActorBaseData_SetBaseTemplateForm(TESActorBaseData& self, TESForm* form) throw(...);
void sub_1401dcb50(TESActorBaseData& self, unsigned short templateUseFlags) throw(...);
bool sub_1401dcb80(const TESActorBaseData& self) throw(...);                     // the template is a leveled list
TESForm* TESActorBaseData_ResolveTemplateChain(TESNPC& npc, unsigned short* templateUseFlags) throw(...);
void sub_1401dd2a0(TESActorBaseData& self, unsigned int actorBaseFlags) throw(...);
void TESActorBaseData_SetFlagBit(TESActorBaseData& self, unsigned int mask, bool value, bool markChanged) throw(...);
void TESActorBaseData_SetLevel(TESActorBaseData& self, unsigned short level) throw(...);
void sub_1401dd450(TESActorBaseData& self, unsigned short calcLevelMin) throw(...);
void sub_1401dd470(TESActorBaseData& self, unsigned short calcLevelMax) throw(...);
void sub_1401dd490(TESActorBaseData& self, unsigned short baseDisposition) throw(...);
void sub_1401dd4b0(TESActorBaseData& self, unsigned short magickaOffset) throw(...);
void sub_1401dd4d0(TESActorBaseData& self, unsigned short staminaOffset) throw(...);
void sub_1401dd4f0(TESActorBaseData& self, unsigned short healthOffset) throw(...);
void sub_1401dd960(TESActorBaseData& self, unsigned short speedMult) throw(...);
void sub_1401dd980(TESActorBaseData& self, BGSVoiceType* voiceType) throw(...);
void TESActorBaseData_CopyFactions(TESActorBaseData& self, const TESActorBaseData* other) throw(...);
void TESAIForm_CopyAIData(TESAIForm& self, const TESAIForm* other) throw(...);
void sub_1401de940(TESAIForm& self, const TESAIForm* other) throw(...);           // copies the packages
char TESContainer_CopyComponent(TESContainer& self, const TESContainer* other) throw(...);
void TESForm_SetTemporary(TESForm* self) throw(...);
void* TESFullName_CopyComponent(TESFullName& self, const TESFullName* other) throw(...);
void TESSpellList_CopyComponent(TESSpellList& self, const TESSpellList* other) throw(...);
void TESBoundObject_CopyBoundData(TESBoundObject& self, const TESBoundObject* other) throw(...);
void CreatureSounds_dtor(CreatureSounds* self);
void* CreatureSounds_Copy(CreatureSounds* self, const CreatureSounds* other) throw(...);
TESNPC* TESNPC_ctor(void* self) throw(...);
void TESNPC_CopyHeadData(TESNPC& self, const TESNPC* other) throw(...);
void TESNPC_AutoCalcSkillsAttributes(TESNPC& self) throw(...);
struct MemoryManager;
void BSTEventSource_Event_SendEvent_ccba0(char* source, const unsigned* formId) throw(...);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned) throw(...);
char** BSFixedString_assign_b11e0(char** self, char** other);
void operator_delete_sized(void* p, unsigned long long size);
int crt_atexit(void (*func)(void));
void crt_Init_thread_footer(int* guard);
void crt_Init_thread_header(int* guard);
void AtExit_EventSourceHolder();
}
namespace {

// The sounds of a creature: an object of their own, which more than one NPC can use.
struct CreatureSounds {
    char unk00[0x40];
    __forceinline ~CreatureSounds() { CreatureSounds_dtor(this); }
    __forceinline static void operator delete(void* memory) { operator_delete_sized(memory, sizeof(CreatureSounds)); }
};

// A TESNPC that is made with its original constructor.
struct NewNPC {
    char raw[sizeof(TESNPC)];
    __forceinline NewNPC() { TESNPC_ctor(this); }
    static __forceinline void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static __forceinline void operator delete(void* memory) { operator_delete_sized(memory, sizeof(TESNPC)); }
};

// The bits of ACTOR_BASE_DATA::actorBaseFlags; src: COMMONLIB (ACTOR_BASE_DATA::Flag)
enum ActorBaseFlag {
    kFemale = 0,
    kUnique = 5,
    kPCLevelMult = 7,
    kOwnSounds = 8,  // src: GUESS (medium) (the sounds are not shared: only then they are deleted, and copied for another NPC)
    kBleedoutOverride = 18,
    kOppositeGenderAnims = 19,
};

// What an NPC takes from its template; src: COMMONLIB (ACTOR_BASE_DATA::TEMPLATE_USE_FLAG)
enum TemplateUseFlag {
    kTraits = 0,
    kStats = 1,
    kFactions = 2,
    kSpells = 3,
    kAIData = 4,
    kAIPackages = 5,
    kBaseData = 7,
    kInventory = 8,
    kAIDefPackList = 10,
    kAttackData = 11,
    kKeywords = 12,
};

__forceinline bool HasFlag(const TESNPC& npc, ActorBaseFlag flag) {
    return (npc.actorData.actorBaseFlags >> flag) & 1;
}
__forceinline void SetFlag(TESNPC& npc, ActorBaseFlag flag, bool value) {
    TESActorBaseData_SetFlagBit(npc, 1u << flag, value, true);
}
__forceinline bool Uses(const TESNPC& npc, TemplateUseFlag what) {
    return TESActorBaseData_GetTemplateUseFlag(npc, what);
}

__forceinline CreatureSounds*& Sounds(const TESNPC& npc) {
    return *(CreatureSounds**)npc.sounds;
}

__forceinline void SetSounds(TESNPC& npc, CreatureSounds* sounds) {
    if (HasFlag(npc, kOwnSounds)) {
        if (!sounds)
            return;
        delete Sounds(npc);
        SetFlag(npc, kOwnSounds, false);
    }
    Sounds(npc) = sounds;
}

// Copies sounds that are the other NPC's own, and shares those that it shares itself.
__forceinline void CopySounds(TESNPC& npc, const TESNPC& other) {
    CreatureSounds* shared;
    if (HasFlag(other, kOwnSounds)) {
        if (Sounds(other)) {
            CreatureSounds* const own = (CreatureSounds*)npc.GetOrCreateFaceGenData();
            CreatureSounds_Copy(own, HasFlag(other, kOwnSounds) ? Sounds(other) : nullptr);
            return;
        }
        shared = nullptr;
    } else {
        shared = Sounds(other);
    }
    SetSounds(npc, shared);
}

// The NPC to copy from when there is no template: it has the first race and the first class of the game.
__forceinline TESNPC* FindDefaultNPC() {
    TESNPC*& defaultNPC = (TESNPC*&)TESNPC_pDefaultNPC;
    if (!defaultNPC) {
        defaultNPC = (TESNPC*)new NewNPC;
        TESForm_SetTemporary(defaultNPC);
        defaultNPC->race = (TESRace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, (unsigned char)FormType::kRace, 0);
        TESClass* const npcClass = (TESClass*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, (unsigned char)FormType::kClass, 0);
        TESNPC* const npc = defaultNPC;
        npc->npcClass = npcClass;
        npc->AddChange(0x400);
    }
    return defaultNPC;
}

}
extern "C" {
extern char vtbl_1417e1430[];   // BaseFormComponent-derived (TESFullName base)
extern char vtbl_14185e6d0[];   // ActorValueOwner
extern char vtbl_14185e720[], vtbl_14185e9e0[], vtbl_14185ea30[], vtbl_14185ea58[],
            vtbl_14185ea80[], vtbl_14185eaa8[], vtbl_14185eae0[], vtbl_14185eb30[],
            vtbl_14185eb58[], vtbl_14185eb80[], vtbl_14185ebb8[], vtbl_14185ebe0[];  // TESActorBase
extern char vtbl_14185ec08[];   // BSTEventSink<MenuOpenCloseEvent>
extern char vtbl_14185ec20[], vtbl_14185eee0[], vtbl_14185ef30[], vtbl_14185ef58[],
            vtbl_14185ef80[], vtbl_14185efa8[], vtbl_14185efe0[], vtbl_14185f030[],
            vtbl_14185f058[], vtbl_14185f080[], vtbl_14185f0b8[], vtbl_14185f0e0[],
            vtbl_14185f108[], vtbl_14185f130[], vtbl_14185f158[];                    // TESNPC
extern char DAT_14209c9d0[];
void TESBoundAnimObject_ctor(void*); void TESBoundObject_dtor_79110(void*);
void TESActorBaseData_ctor(void*); void TESActorBaseData_dtor_dc550(void*);
void TESContainer_ctor(void*); void TESContainer_dtor_e0000(void*);
void TESSpellList_ctor(void*); void TESSpellList_dtor_f0a90(void*);
void TESAIForm_ctor(void*); void TESAIForm_dtor_de7b0(void*);
void BaseFormComponent_dtor_46400(void*); void TESFullName_ctor_4c680(void*);
void BGSLocalizedString_ctor(void*); void BSFixedString_Release_Thunk_4c670(void*);
void ActorValueOwner_dtor_cb640(void*);
void BGSDestructibleObjectForm_ctor(void*); void BGSDestructibleObjectForm_dtor_d26f0(void*);
void BGSSkinForm_ctor(void*); void BaseFormComponent_dtor_cb650(void*);
void BGSKeywordForm_ctor(void*); void BGSKeywordForm_dtor_d8600(void*);
void BGSAttackDataForm_ctor(void*); void BGSAttackDataForm_dtor_d1a10(void*);
void BGSPerkRankArray_ctor(void*); void TESActorBase_dtor_cb6e0(void*);
void TESRaceForm_ctor(void*); void BaseFormComponent_dtor_7d3e0(void*);
void BGSOverridePackCollection_ctor(void*); void BaseFormComponent_dtor_daab0(void*);
void sub_1403cb390(void*);
void TESNPC_InitializeData(void*);
extern "C" void TESAIForm_SetAggression(void*, char*, char*);  // 1401de970
void TESAIForm_SetConfidence(void*, unsigned char, int);
void sub_1401deb30(void*, unsigned char, int);
}
namespace {
#define COMPONENT(N, SZ, CT, DT) \
    struct N { char raw[SZ]; __forceinline N() { CT(this); } __forceinline ~N() { DT(this); } };
COMPONENT(BoundAnim, 0x30, TESBoundAnimObject_ctor, TESBoundObject_dtor_79110)   // +0x000
COMPONENT(C30,  0x58, TESActorBaseData_ctor, TESActorBaseData_dtor_dc550)        // +0x030
COMPONENT(C88,  0x18, TESContainer_ctor, TESContainer_dtor_e0000)        // +0x088
COMPONENT(CA0,  0x10, TESSpellList_ctor, TESSpellList_dtor_f0a90)        // +0x0a0
COMPONENT(CB0,  0x28, TESAIForm_ctor, TESAIForm_dtor_de7b0)        // +0x0b0 TESActorBaseData
COMPONENT(CF0,  0x10, BGSDestructibleObjectForm_ctor, BGSDestructibleObjectForm_dtor_d26f0)        // +0x0f0
COMPONENT(C100, 0x10, BGSSkinForm_ctor, BaseFormComponent_dtor_cb650)        // +0x100
COMPONENT(C110, 0x18, BGSKeywordForm_ctor, BGSKeywordForm_dtor_d8600)        // +0x110
COMPONENT(C128, 0x10, BGSAttackDataForm_ctor, BGSAttackDataForm_dtor_d1a10)        // +0x128
COMPONENT(C138, 0x18, BGSPerkRankArray_ctor, TESActorBase_dtor_cb6e0)        // +0x138
COMPONENT(C150, 0x10, TESRaceForm_ctor, BaseFormComponent_dtor_7d3e0)        // +0x150
COMPONENT(C160, 0x28, BGSOverridePackCollection_ctor, BaseFormComponent_dtor_daab0)        // +0x160
struct FixedStr { void* s; __forceinline FixedStr() { BGSLocalizedString_ctor(this); } __forceinline ~FixedStr() { BSFixedString_Release_Thunk_4c670(this); } };
struct FormComponent { void* vtbl; __forceinline FormComponent() { vtbl = vtbl_1417e1430; } __forceinline ~FormComponent() { BaseFormComponent_dtor_46400(this); } };
struct FullName : FormComponent { FixedStr name; __forceinline FullName() {} __forceinline ~FullName() { TESFullName_ctor_4c680(this); } };
struct AVOwner { void* vtbl; __forceinline AVOwner() { vtbl = vtbl_14185e6d0; } __forceinline ~AVOwner() { ActorValueOwner_dtor_cb640(this); } };
struct MenuSink { void* vtbl; __forceinline MenuSink() { vtbl = vtbl_14185ec08; } __forceinline ~MenuSink() { sub_1403cb390(this); } };

#define V(o) (*(void**)((char*)this + (o)))
struct ActorBase : BoundAnim, C30, C88, CA0, CB0, FullName, AVOwner, CF0, C100, C110, C128, C138 {
    __forceinline ActorBase() {
        V(0x000) = vtbl_14185e720; V(0x030) = vtbl_14185e9e0; V(0x088) = vtbl_14185ea30;
        V(0x0a0) = vtbl_14185ea58; V(0x0b0) = vtbl_14185ea80; V(0x0d8) = vtbl_14185eaa8;
        V(0x0e8) = vtbl_14185eae0; V(0x0f0) = vtbl_14185eb30; V(0x100) = vtbl_14185eb58;
        V(0x110) = vtbl_14185eb80; V(0x128) = vtbl_14185ebb8; V(0x138) = vtbl_14185ebe0;
    }
};
struct NpcVtbls {
    char b;
    __forceinline NpcVtbls();
};
struct NPC_1403bb820 : ActorBase, C150, C160, MenuSink {
    NpcVtbls vt;                                  // +0x190 (sets the TESNPC vtables first)
    char     pad191[0x1c8 - 0x191];
    void*    q1c8;
    char     pad1d0[0x1e0 - 0x1d0];
    unsigned u1e0;
    char     pad1e4[0x208 - 0x1e4];
    FixedStr shortName;
    void*    q210;
    char     pad218[0x238 - 0x218];
    void*    q238;
    unsigned char b240, b241, b242, b243, b244;
    char     pad245[0x250 - 0x245];
    void*    q250;
    void*    q258;
    __forceinline NPC_1403bb820() : q1c8(0) {
        q210 = 0;
        q238 = 0;
        b240 = 0;
        b242 = 0;
        b244 = 0;
        q258 = g_TESNPC_data_2;
        *(&((TESNPC*)this)->formType) = 0x2b;
        TESNPC_InitializeData(this);
        CB0* actorBaseData = this;  // src: GUESS (medium) (TESActorBaseData subobject at +0xb0)
        TESAIForm_SetAggression(actorBaseData, 0, 0);
        TESAIForm_SetConfidence(actorBaseData, 2, 0);
        sub_1401deb30(actorBaseData, 0x32, 0);
        u1e0 = 0;
        q250 = 0;
    }
};
__forceinline NpcVtbls::NpcVtbls() {
    char* t = (char*)this - 0x190;
    *(void**)t = vtbl_14185ec20; *(void**)&static_cast<TESActorBaseData&>(*(TESNPC*)t) = vtbl_14185eee0; *(void**)&static_cast<TESContainer&>(*(TESNPC*)t) = vtbl_14185ef30;
    *(void**)&static_cast<TESSpellList&>(*(TESNPC*)t) = vtbl_14185ef58; *(void**)&static_cast<TESAIForm&>(*(TESNPC*)t) = vtbl_14185ef80; *(void**)&static_cast<TESFullName&>(*(TESNPC*)t) = vtbl_14185efa8;
    *(void**)&static_cast<ActorValueOwner&>(*(TESNPC*)t) = vtbl_14185efe0; *(void**)&static_cast<BGSDestructibleObjectForm&>(*(TESNPC*)t) = vtbl_14185f030; *(void**)&static_cast<BGSSkinForm&>(*(TESNPC*)t) = vtbl_14185f058;
    *(void**)&static_cast<BGSKeywordForm&>(*(TESNPC*)t) = vtbl_14185f080; *(void**)&static_cast<BGSAttackDataForm&>(*(TESNPC*)t) = vtbl_14185f0b8; *(void**)&static_cast<BGSPerkRankArray&>(*(TESNPC*)t) = vtbl_14185f0e0;
    *(void**)&static_cast<TESRaceForm&>(*(TESNPC*)t) = vtbl_14185f108; *(void**)&static_cast<BGSOverridePackCollection&>(*(TESNPC*)t) = vtbl_14185f130; *(void**)&static_cast<BSTEventSink&>(*(TESNPC*)t) = vtbl_14185f158;
}
#undef V
}
static_assert(sizeof(ActorBase) == 0x150, "ActorBase size");
static_assert(__builtin_offsetof(NPC_1403bb820, vt) == 0x190, "vt");
static_assert(__builtin_offsetof(NPC_1403bb820, shortName) == 0x208, "shortName");
static_assert(__builtin_offsetof(NPC_1403bb820, q258) == 0x258, "q258");
inline void* operator new(size_t, NPC_1403bb820* p) { return p; }
namespace {
struct Entry {
    char pad[0x30];
    void* target;
};

struct ArrayHolder {
    Entry** data;
    uint64_t unk08;
    uint32_t size;
};
}
extern "C" void BGSDefaultObjectManager_GetDefaultObject();  // 140154440

// sub_1403c1e30  name: TESNPC::CopyFromTemplateForms  // src: COMMONLIB (vtable slot 0x4: void CopyFromTemplateForms(TESActorBase** a_templateForms) override)
// sub_1403c1e30: gives the NPC the parts that it takes from its template, from a form of the caller or from the default NPC.
// The function is one of TESActorBaseData: `this` is that part of the NPC.
void TESNPC::CopyFromTemplateForms(TESForm* templateForm /* src: GUESS (medium) */) throw(...) {
    SKD_FN(1403c1e30);
    TESActorBaseData& base = *(TESActorBaseData*)(void*)this;
    TESNPC& npc = *(TESNPC*)((char*)this - 0x30);

    if (!TESActorBaseData_QBaseTemplateForm(base) && !templateForm)
        return;

    const unsigned formId = npc.formID;
    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }
    BSTEventSource_Event_SendEvent_ccba0(g_TESNPC_CopyFromTemplateForms_data, &formId);  // a TESResolveNPCTemplatesEvent

    TESNPC* source = nullptr;
    if (!sub_1401dcb80(base))
        source = (TESNPC*)TESActorBaseData_QBaseTemplateForm(base);
    if (templateForm && templateForm->formType == FormType::kNPC)
        source = (TESNPC*)templateForm;

    if (!source) {
        source = FindDefaultNPC();
    } else {
        TESActorBaseData& sourceBase = *source;
        if (TESActorBaseData_QBaseTemplateForm(sourceBase) && !sub_1401dca70(sourceBase))
            sourceBase.CopyFromTemplateForms(nullptr);
    }

    unsigned short useFlags = 0;
    if (HasFlag(npc, kUnique) && TESActorBaseData_ResolveTemplateChain(npc, &useFlags))
        SetFlag(npc, kUnique, false);

    if (Uses(npc, kInventory)) {
        TESContainer_CopyComponent(npc, source);
        npc.defaultOutfit = source->defaultOutfit;
        npc.sleepOutfit = source->sleepOutfit;
        npc.gearedUpWeapons = source->gearedUpWeapons;
    }

    if (Uses(npc, kBaseData)) {
        TESFullName_CopyComponent(npc, source);
        BSFixedString_assign_b11e0((char**)&npc.shortName, (char**)&source->shortName);
        constexpr unsigned kBaseDataFlags = 0x10A84A;  // essential, respawn, no stealth meter, protected, no rumors, 0x8000, simple actor
        const unsigned flags = npc.actorData.actorBaseFlags;
        sub_1401dd2a0(base, flags ^ ((flags ^ source->actorData.actorBaseFlags) & kBaseDataFlags));
    }

    if (Uses(npc, kTraits)) {
        npc.deathItem = source->deathItem;
        sub_1401dd980(base, static_cast<TESActorBaseData&>(*source).GetVoiceType());
        SetFlag(npc, kFemale, HasFlag(*source, kFemale));
        SetFlag(npc, kOppositeGenderAnims, HasFlag(*source, kOppositeGenderAnims));

        TESRace* const oldRace = npc.race;
        TESRace* const newRace = source->race;
        npc.race = newRace;
        if (oldRace != newRace && oldRace && oldRace->attackDataMap == npc.attackDataMap)
            BGSAttackDataForm_SetAttackDataMap(npc, newRace->attackDataMap);

        npc.height = source->height;
        npc.weight = source->weight;
        npc.skin = source->skin;
        npc.farSkin = source->farSkin;
        npc.playerSkills.pad2A = source->playerSkills.pad2A;
        sub_1401dd490(base, npc.actorData.baseDisposition);  // its own value, not the one of the template
        BGSDestructibleObjectForm_CopyComponent(npc, *source);
        CopySounds(npc, *source);
        npc.soundLevel = source->soundLevel;
        TESBoundObject_CopyBoundData(npc, source);
        TESNPC_CopyHeadData(npc, source);
    }

    if (!Sounds(npc))
        CopySounds(npc, *source);

    if (Uses(npc, kKeywords))
        BGSKeywordForm_CopyComponent(npc, source);

    if (Uses(npc, kStats)) {
        npc.npcClass = source->npcClass;
        npc.AddChange(0x400);
        TESActorBaseData_SetLevel(base, source->actorData.level);
        SetFlag(npc, kPCLevelMult, HasFlag(*source, kPCLevelMult));
        sub_1401dd450(base, source->actorData.calcLevelMin);
        sub_1401dd470(base, source->actorData.calcLevelMax);
        sub_1401dd960(base, source->actorData.speedMult);
        sub_1401dd4d0(base, source->actorData.staminaOffset);
        sub_1401dd4b0(base, source->actorData.magickaOffset);
        sub_1401dd4f0(base, source->actorData.healthOffset);
        memcpy(npc.playerSkills.values, source->playerSkills.values, sizeof(npc.playerSkills.values));
        memcpy(npc.playerSkills.offsets, source->playerSkills.offsets, sizeof(npc.playerSkills.offsets));

        if (HasFlag(npc, kPCLevelMult))
            npc.SetAutoCalc(true);
        else
            npc.SetAutoCalc(source->IsAutoCalc());

        SetFlag(npc, kBleedoutOverride, HasFlag(*source, kBleedoutOverride));
        npc.actorData.bleedoutOverride = source->actorData.bleedoutOverride;
    }

    if (Uses(npc, kFactions)) {
        TESActorBaseData_CopyFactions(base, source);
        npc.crimeFaction = source->crimeFaction;
    }

    if (Uses(npc, kSpells)) {
        TESSpellList_CopyComponent(npc, source);
        BGSPerkRankArray_CopyComponent(npc, source);
    }

    if (Uses(npc, kAIData)) {
        TESAIForm_CopyAIData(npc, source);
        npc.SetCombatStyle(source->GetCombatStyle());
        npc.giftFilter = source->giftFilter;
    }

    if (Uses(npc, kAIPackages))
        sub_1401de940(npc, source);

    if (Uses(npc, kAIDefPackList)) {
        npc.defaultPackList = source->defaultPackList;
        BGSOverridePackCollection_CopyComponent(npc, *source);
    }

    if (Uses(npc, kAttackData) && source->attackDataMap != source->race->attackDataMap)
        BGSAttackDataForm_CopyComponent(npc, *source);

    if (!npc.attackDataMap)
        BGSAttackDataForm_SetAttackDataMap(npc, npc.race->attackDataMap);

    if (npc.IsAutoCalc() && npc.race && npc.npcClass) {
        if (npc.IsAutoCalc())
            TESNPC_AutoCalcSkillsAttributes(npc);
        npc.AddChange(0x208);
    }

    unsigned short chainUseFlags = 0;
    TESForm* const chainEnd = TESActorBaseData_ResolveTemplateChain(npc, &chainUseFlags);
    if (chainEnd) {
        TESActorBaseData_SetBaseTemplateForm(base, chainEnd);
        sub_1401dcb50(base, chainUseFlags);
    }
    sub_1401dca80(base, true);
}

// sub_1403bb820  name: TESNPC::TESNPC  // src: LE_MAP (??0TESNPC@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403bb820 -- TESNPC::TESNPC(). Builds the TESActorBase part (TESBoundAnimObject +
//   12 form components, each a base subobject with its own ctor/dtor -- the per-component EH
//   states are taken from the retail FuncInfo), installs the TESActorBase vtables, constructs the
//   TESNPC-only bases (+0x150, +0x160, BSTEventSink<MenuOpenCloseEvent> at +0x188), installs the
//   TESNPC vtables, default-initialises its members, sets formType 0x2b, runs the NPC default
//   init (sub_1403bbd80) and the TESActorBaseData defaults (+0xb0: flags 0, level 2?, 0x32).
void* TESNPC::Construct_1403bb820() {
    SKD_FN(1403bb820);
    return new (((NPC_1403bb820*)this)) NPC_1403bb820;
}

// sub_1403bed00  name: TESNPC::HasAssociationType  // src: FO4_PDB (order: between 1403bdd00 and 1403bed50; position, no other candidate close, 1 direct neighbour paired; FO4 size 77, here 66)
// Checks if the BSTArray at +0x250 contains an entry whose +0x30 field equals target.
bool TESNPC::HasAssociationType(BGSAssociationType* target) {
    SKD_FN(1403bed00);
    TESNPC* self = this;
    ArrayHolder* holder = (ArrayHolder*)self->relationships;
    if (!holder)
        return false;

    uint32_t count = holder->size;
    bool found = false;
    if (count) {
        Entry** it = holder->data;
        Entry** end = it + count;
        for (; it != end; ++it) {
            Entry* e = *it;
            if (e && e->target == target) {
                found = true;
                break;
            }
        }
    }
    return found;
}

// sub_1403bf540  name: TESNPC::GetDefaultPackList  // src: FO4_PDB (TESNPC::GetDefaultPackList; confidence: medium; stands at the same place in 1 paired function; size 0.75)
// locals: src: GUESS (confidence: medium) (named from their use)
char* TESNPC::GetDefaultPackList() {
    SKD_FN(1403bf540);
    char* a = (char*)this;
    char* defaultPackList = *(char**)(a + 0x228);
    if ((unsigned long long)(unsigned long long)(defaultPackList) != 0) { return defaultPackList;
    } return ((char*(*)(unsigned long long))BGSDefaultObjectManager_GetDefaultObject)((unsigned long long)((unsigned int)(unsigned long long)((defaultPackList + 0x20))));
}
