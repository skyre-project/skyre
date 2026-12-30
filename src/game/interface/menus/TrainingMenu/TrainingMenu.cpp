// TrainingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrainingMenu.h
#include "types/ActorValueOwner.h"
#include "types/MenuOpenCloseEvent.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/UIMessageQueue.h"
#include "types/IMenu.h"
#include "types/TrainingMenu.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/BSTEventSink.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/PlayerCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/UserEvents.h"
#include "types/Actor.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/GFxMovieView.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
// Struct_140985740_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140985740_payload {
    unsigned char _pad_0[0x10];
    unsigned char trainer[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140985740_payload) == 0x18, "Struct_140985740_payload layout");
}

namespace {
// Struct_140985740_dataPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140985740_dataPtr {
    unsigned char _pad_0[0x18];
    char* userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140985740_dataPtr) == 0x20, "Struct_140985740_dataPtr layout");
}

namespace {
// Struct_140985670_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140985670_v {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140985670_v) == 0xC, "Struct_140985670_v layout");
}

// Opaque_140985a90_npc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140985a90_npc;

namespace {
// Struct_140985670_ovt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140985670_ovt {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140985670_ovt) == 0x68, "Struct_140985670_ovt layout");
}
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(char* self, void* arg);  // 1403ccde0
extern "C" char DAT_141981158[];
extern "C" char DAT_1419811a8[];
extern "C" char DAT_1419811b8[];
extern "C" char DAT_1419811c8[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_143204b30;
extern "C" char* DAT_14219e5c0;
extern "C" void* GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void sub_140985890(char* a);
extern "C" void UIMessageQueue_AddMessage_On_858b0();  // 1409858b0
extern "C" char str_1419811d4[];
extern "C" char str_1418a7274[];
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct Ref {
    void* p;  // src: GUESS (medium)
    ~Ref() {
        unsigned long long refObj = (unsigned long long)p & ~3ULL;  // src: GUESS (medium)
        if (_InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), -1) == 1) {
            void* singleton = GMemory_pGlobalHeap;  // src: GUESS (low)
            void** singletonVtbl = *(void***)singleton;  // src: GUESS (low)
            ((void (*)(void*, void*))singletonVtbl[0x60 / 8])(singleton, (void*)refObj);  // retail: rdx = p & -4 passed to Free
        }
    }
};
}
extern "C" void TrainingMenu_UpdateTrainer(TrainingMenu* self, void* p);  // 1409858e0
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
extern "C" __declspec(thread) unsigned tls_tag_768;
struct TagScope {
    unsigned old;
    TagScope() : old(tls_tag_768) { tls_tag_768 = 0x46; }
    ~TagScope() { tls_tag_768 = old; }
};
}
namespace {
struct Source;
}
extern "C" unsigned int TESClass_GetMaximumTrainingLevel(char* a);  // 1403b2b10
extern "C" float GamePlayFormulas_GetSkillTrainingCost(unsigned int a1);  // 140421c40
extern "C" void* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" char* Actor_GetClass(char* a);  // 140686640
extern "C" void Actor_PayGoldToActor(char* self, void* p2, unsigned p3);  // 14068a930
extern "C" int TESObjectREFR_GetGoldAmount(char* self);  // 14068be50
extern "C" void sub_140749a20(char* a, char* b, char* c);
extern "C" void BSTEventSource_SendEvent_86520(Source* src, void* evt);  // 140986520
extern "C" Source* TimesTrained_QEventSource(void);  // 140986760
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_92170(BGSSoundDescriptorForm* p1);  // 140992170
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" unsigned int DAT_1420a8738;
extern "C" const char* DAT_1420ae768;
extern "C" const char* DAT_1420ae780;
extern "C" const char* DAT_1420ae798;
namespace {

struct GFxVal {
    void* mgr;
    uint32_t type;
    union {
        double n;
        int* p;
    };

    __forceinline GFxVal(double val) : mgr(nullptr), type(3) {
        n = val;
    }
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, p);
        }
    }
};

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" int DAT_1420a8750;
extern "C" int DAT_1420a8768;
extern "C" char* DAT_1420ae7a8[];
extern "C" char* DAT_1420ae7c0[];
extern "C" char* DAT_1420ae7d8[];
namespace {

struct GFxValue {
    void* objInterface;
    unsigned int type;
    unsigned int pad;
    union {
        const char* str;
        double num;
        int* ptr;
    } value;

    __forceinline GFxValue(const char* s) {
        objInterface = nullptr;
        type = 4;
        value.str = s;
    }

    __forceinline GFxValue(double d) {
        objInterface = nullptr;
        type = 3;
        value.num = d;
    }

    __forceinline ~GFxValue() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, reinterpret_cast<char*>(this), value.ptr);
        }
    }

    __forceinline bool IsObject() const {
        return ((type & 0x8Fu) - 6u) <= 2u;
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        bool isDisplayObj = (type & 0x8F) == 8;
        GFxValue_ObjectInterface_SetMember(
            reinterpret_cast<void**>(objInterface),
            const_cast<char*>(value.str),
            const_cast<char*>(name),
            const_cast<GFxValue*>(&val),
            isDisplayObj);
    }
};

}
extern "C" void crt_global_delete();  // 141177a80
struct TESClass;
// Opaque_1409858e0_skillInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409858e0_skillInfo;
struct VObj;
extern "C" unsigned int sub_1403b2ae0(char* a);
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const void* x, void* var, bool flag);  // 140cf5a40
extern "C" __int64 TrainingMenu_UpdateSkillMeter(TrainingMenu* a, int b, int c);  // 140986030
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_1409863b0 {
    unsigned old;
    TagScope_1409863b0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1409863b0() { core1_tlsAllocTag = old; }
};
}

// sub_140985390  name: TrainingMenu::TrainingMenu  // src: GUESS (confidence: high) (sets vtables, zeroes fields, loads the "TrainingMenu" movie, registers the menu)
// TrainingMenu ctor: base init, vtables, field zeroing, menu registration, flag setup.
TrainingMenu* TrainingMenu::Construct() {
    SKD_FN(140985390);
    this->IMenu::Construct();
    (*(void**)this) = TrainingMenu_vftable;
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = TrainingMenu_vftable_BSTEventSink;
    this->trainer = 0;
    this->trainingMenuObj.objectInterface = 0;
    this->trainingMenuObj.type = 0;
    this->skillName.objectInterface = 0;
    this->skillName.type = 0;
    this->skillMeter.objectInterface = 0;
    this->skillMeter.type = 0;
    this->trainerSkill.objectInterface = 0;
    this->trainerSkill.type = 0;
    this->timesTrained.objectInterface = 0;
    this->timesTrained.type = 0;
    this->trainCost.objectInterface = 0;
    this->trainCost.type = 0;
    this->currentGold.objectInterface = 0;
    this->currentGold.type = 0;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, "TrainingMenu", 2, 0.0f);
    this->menuFlags = 0x409;
    if (!BSInputManager_QUsingGamepad(g_Main_ctor_ptr))
        this->menuFlags |= 4u;
    this->depthPriority = 3;
    SendHUDMessage_PushHUDMode("BarterMode");
    ::BSTEventSource_MenuOpenCloseEvent_RegisterSink(UI_pInstance + 8, &(*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)));
    return this;
}

// sub_140985670  name: TrainingMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_cbReg) override)
// Acquires two handles via sub_140cfc860, calls obj vtbl[1] with each, releases them (last ref calls DAT_143275ae0 vtbl[0x60]).
long long TrainingMenu::Accept_140985670(FxDelegateHandler__CallbackProcessor* cbReg /* src: GUESS (high) */) {
    SKD_FN(140985670);
    {
        Ref guard;  // src: GUESS (low)
        GString_ctor_fc860(&guard.p, str_Train);
        void** vt = *(void***)cbReg;
        ((void (*)(void*, void*, void*))vt[1])(cbReg, &guard.p, (void*)sub_140985890);
    }
    void* handle;  // src: GUESS (medium)
    GString_ctor_fc860(&handle, str_Exit);
    void** vt = *(void***)cbReg;
    long long ret = ((long long (*)(void*, void*, void*))vt[1])(cbReg, &handle, (void*)UIMessageQueue_AddMessage_On_858b0);  // src: GUESS (medium)
    Struct_140985670_v* v = (Struct_140985670_v*)((unsigned long long)handle & ~3ULL);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd((volatile long*)&v->refCount, -1) == 1) {
        GMemoryHeap* singleton = GMemory_pGlobalHeap;  // src: GUESS (low)
        Struct_140985670_ovt* ovt = (Struct_140985670_ovt*)*(void***)singleton;
        return ((long long (*)(void*, void*))(*(const GMemoryHeap_vtbl**)singleton)->Free)(singleton, v);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return ret;  // src: GUESS (low)
}

// sub_140985740  name: TrainingMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// Dispatches on a2->type under a TLS tag scope (0x46); returns a 0/1 flag.
__int64 TrainingMenu::ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) {
    SKD_FN(140985740);
    unsigned result = 0;  // src: GUESS (medium) (0/1 return flag)
    TagScope tagScope;  // src: GUESS (medium) (RAII TLS tag restore)
    if (msg) {
        if (msg->type == 1) {
            Struct_140985740_payload* payload = (Struct_140985740_payload*)*(char**)&msg->data;  // src: GUESS (medium) (message payload)
            if (payload) {
                TrainingMenu_UpdateTrainer(this, &payload->trainer);
                result = this->trainer == nullptr;
                return result;
            }
        } else if (msg->type != 7) {
            this->IMenu::ProcessMessage(msg);
            return result;
        }
        Struct_140985740_dataPtr* dataPtr = (Struct_140985740_dataPtr*)*(char**)&msg->data;  // src: GUESS (medium) (message payload)
        if (dataPtr) {
            char* target = dataPtr->userEvent;  // src: GUESS (low) (compared against menu objects)
            if (target == g_pUserEvents->cancel.data) {
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->trainingMenu, 3, 0);
            } else if (target == g_pUserEvents->accept.data) {
                this->TrainSkill();
            }
        }
    }
    return result;
}

// sub_140985840  name: TrainingMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// sub_140985840: if *(a2) matches g->+0x98 and *(a2+8) is zero, call sub_1401b47f0(DAT_1421a05c0, g+0x170, 3, 0); return 0.
BSEventNotifyControl TrainingMenu::ProcessEvent(const MenuOpenCloseEvent* a_event_ /* src: GUESS (high) */, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) {
    SKD_FN(140985840);
    MenuOpenCloseEvent* a_event = (MenuOpenCloseEvent*)a_event_;  // EVID1 w10: the typed parameter, read as before
    BSTEventSink* self /* src: GUESS (high) */ = (BSTEventSink*)(&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));
    InterfaceStrings* uiState = g_pInterfaceStrings;  // src: GUESS (low) global state block, only its offsets are known
    // Forward only the event that matches the stored key at +0x98 and has a zero flag at +8.
    if ((long long)a_event->menuName.data == (long long)uiState->dialogueMenu.data && !a_event->opening) {
        UIMessageQueue_AddMessage((char*)(g_pUIMessageQueue), &uiState->trainingMenu, 3, 0);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140985a90  name: TrainingMenu::TrainSkill  // src: GUESS (confidence: medium) (checks skill cap and gold cost, deducts gold, increments training count, updates the menu UI, and sh)
// sub_140985a90: processes skill training purchase, updates player skill/gold, and refreshes training UI
void TrainingMenu::TrainSkill() {
    SKD_FN(140985a90);
    Actor* trainer = this->trainer;  // src: GUESS (low)
    if (!trainer) {
        return;
    }

    Opaque_140985a90_npc* npc = (Opaque_140985a90_npc*)Actor_GetClass((char*)trainer);  // src: GUESS (medium)
    float cost = 0.0f;  // src: GUESS (high)
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (high)

    const char* errMsg = nullptr;  // src: GUESS (high)
    if (player->skillTrainingsThisLevel >= iTrainingNumAllowedPerLevel) {
        errMsg = sCanNotTrainAnymore;
    } else {
        if (npc) {
            ActorValueOwner* actorValueOwner = &static_cast<ActorValueOwner&>(*player);  // src: GUESS (medium)
            float currentSkill = actorValueOwner->GetBaseActorValue(this->skill);  // src: GUESS (medium)
            uint32_t skillLevel = (uint32_t)(int64_t)currentSkill;  // src: GUESS (medium)
            uint8_t maxSkill = TESClass_GetMaximumTrainingLevel((char*)npc);  // src: GUESS (medium)
            if ((uint32_t)maxSkill <= skillLevel) {
                errMsg = sCanNotTrainHigher;
                goto show_err;
            }
            cost = GamePlayFormulas_GetSkillTrainingCost((int)skillLevel);
            int gold = TESObjectREFR_GetGoldAmount((char*)g_pPlayer);  // src: GUESS (high)
            if ((float)gold < cost) {
                errMsg = sInsufficientGoldToTrain;
                goto show_err;
            }
            player = g_pPlayer;
        }

        Actor_PayGoldToActor((char*)player, this->trainer, (unsigned int)(int)cost);  // src: GUESS (low)
        sub_140749a20((char*)g_pPlayer, (char*)(uintptr_t)this->skill, (char*)1);
        ++g_pPlayer->skillTrainingsThisLevel;
        this->UpdateDisplay();

        if (((this->skillMeter.type & 0x8Fu) - 6) <= 2) {
            GFxVal val(100.0);  // src: GUESS (medium)
            GFxValue_ObjectInterface_Invoke(
                (void**)this->skillMeter.objectInterface,
                (char*)this->skillMeter.value,
                0,
                "SetTargetPercent",
                (char*)&val,
                1,
                (this->skillMeter.type & 0x8F) == 8);
        }

        char evt;  // src: GUESS (low)
        Source* src = TimesTrained_QEventSource();  // src: GUESS (low)
        BSTEventSource_SendEvent_86520(src, &evt);
        return;
    }

show_err:
    SendHUDMessage_ShowHUDMessage(errMsg, nullptr, true);
    BGSSoundDescriptorForm* snd = (BGSSoundDescriptorForm*)TESAudio_GetNoActivationSound();  // src: GUESS (low)
    UIUtils_PlayMenuSound_92170(snd);
}

// sub_140985c70  name: TrainingMenu::UpdateDisplay  // src: LE_MAP (?UpdateDisplay@TrainingMenu@@AAEXXZ, matched by unique string "%s %.0f")
// sub_140985c70: updates five HUD/menu GFxValue text fields from player/actor state
void TrainingMenu::UpdateDisplay() {
    SKD_FN(140985c70);
    char* target = Actor_GetClass((char*)this->trainer);  // src: GUESS (high) (target actor/ref for the level lookup)
    if (!target) {
        return;
    }

    char buffer[260];  // src: GUESS (high) (MAX_PATH-sized format buffer, cap 0x104)

    GFxValue* member0 = reinterpret_cast<GFxValue*>((char*)&this->skillName);  // src: GUESS (medium) (first HUD text field)
    if (member0->IsObject()) {
        char* avOwner = (char*)&static_cast<ActorValueOwner&>(*g_pPlayer);  // src: GUESS (medium) (actor value owner object)
        unsigned int avIndex = this->skill;  // src: GUESS (medium) (actor value index)
        float avVal = (*reinterpret_cast<float (**)(void*, unsigned int)>(*reinterpret_cast<char**>(avOwner) + 0x18))(avOwner, avIndex);  // src: GUESS (medium) (current actor value)
        const char* avName = static_cast<const char*>(ActorValueList_GetActorValueName(this->skill));  // src: GUESS (high) (actor value name)
        crt_sprintf_s_18990(buffer, 0x104, "%s %.0f", avName, static_cast<double>(avVal));
        GFxValue val(buffer);  // src: GUESS (medium) (formatted text value)
        member0->SetMember("text", val);
    }

    GFxValue* member1 = reinterpret_cast<GFxValue*>((char*)&this->trainerSkill);  // src: GUESS (medium) (second HUD text field)
    if (member1->IsObject()) {
        int level = static_cast<unsigned char>(TESClass_GetMaximumTrainingLevel(target));  // src: GUESS (medium) (level as unsigned byte)
        char** setting;  // src: GUESS (medium) (pointer pair selected by level thresholds)
        if (level > iTrainingJourneymanSkill) {
            setting = Setting_sExpert;
            if (level > iTrainingExpertSkill) {
                setting = Setting_sMaster;
            }
        } else {
            setting = Setting_sJourneyman;
        }
        GFxValue val(setting[1]);  // src: GUESS (medium) (label text from table)
        member1->SetMember("text", val);
    }

    GFxValue* member2 = reinterpret_cast<GFxValue*>((char*)&this->timesTrained);  // src: GUESS (medium) (third HUD text field)
    if (member2->IsObject()) {
        crt_sprintf_s_18990(
            buffer,
            0x104,
            "%d/%d",
            g_pPlayer->skillTrainingsThisLevel,
            (iTrainingNumAllowedPerLevel));
        GFxValue val(buffer);  // src: GUESS (medium) (formatted "x/y" text)
        member2->SetMember("text", val);
    }

    GFxValue* member3 = reinterpret_cast<GFxValue*>((char*)&this->trainCost);  // src: GUESS (medium) (fourth HUD text field)
    if (member3->IsObject()) {
        char* avOwner = (char*)&static_cast<ActorValueOwner&>(*g_pPlayer);  // src: GUESS (medium) (actor value owner object)
        unsigned int avIndex = this->skill;  // src: GUESS (medium) (actor value index)
        float baseVal = (*reinterpret_cast<float (**)(void*, unsigned int)>(*reinterpret_cast<char**>(avOwner) + 0x10))(avOwner, avIndex);  // src: GUESS (medium) (base actor value)
        float pct = GamePlayFormulas_GetSkillTrainingCost(static_cast<long long>(baseVal));  // src: GUESS (low) (percentage derived from base value)
        GFxValue val(static_cast<double>(pct));  // src: GUESS (medium) (numeric text value)
        member3->SetMember("text", val);
    }

    GFxValue* member4 = reinterpret_cast<GFxValue*>((char*)&this->currentGold);  // src: GUESS (medium) (fifth HUD text field)
    if (member4->IsObject()) {
        int gold = TESObjectREFR_GetGoldAmount((char*)g_pPlayer);  // src: GUESS (medium) (gold count)
        GFxValue val(static_cast<double>(gold));  // src: GUESS (medium) (numeric text value)
        member4->SetMember("text", val);
    }
}

// sub_140986290  name: TrainingMenu::~TrainingMenu  // src: COMMONLIB (vtable slot 0x0: ~TrainingMenu() override)
// sub_140986290: call sub_1409854a0(obj); if bit0 set, either call vtable+0x60 on the global or call sub_141177a80(obj,0xF0) when bit2 set; returns obj.
TrainingMenu* TrainingMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140986290);
    try {
        this->Destruct_1409854a0();
        // bit0 gates the teardown; bit2 selects the alternate path
        if (flags & 1) {
            if (!(flags & 4)) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
                return this;
            }
            ((void (*)(void*, unsigned))crt_global_delete)(this, 0xF0);
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1409858e0  name: TrainingMenu::UpdateTrainer  // src: GUESS (confidence: medium) (swaps trainer ref with refcounting, then rebinds GFx SkillName/TrainCost/CurrentGold fields via "Tra)
// Refreshes the training menu object: swaps the ref at +0x38, rebinds skill fields via the TrainingMenuObj lookup.
__int64 TrainingMenu::UpdateTrainer(s64* newRef /* src: GUESS (medium) */) {
    SKD_FN(1409858e0);
    __int64 ret = *newRef;  // src: GUESS (low)
    __int64 oldTrainer = (long long)this->trainer;  // src: GUESS (medium)
    if (oldTrainer != *newRef) {
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 0x28));
        *(__int64*)&this->trainer = ret;
        if (oldTrainer) {
            volatile long* trainerRefBlock = (volatile long*)(oldTrainer + 0x20);  // src: GUESS (medium)
            unsigned int newRefCount = (unsigned int)_InterlockedExchangeAdd(trainerRefBlock + 2, -1) - 1;  // src: GUESS (medium)
            ret = newRefCount;
            if ((newRefCount & 0x3FF) == 0)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)trainerRefBlock)->DeleteThis)(trainerRefBlock);
        }
    }
    Actor* currentTrainer = this->trainer;  // src: GUESS (medium)
    if (currentTrainer) {
        Opaque_1409858e0_skillInfo* skillInfo = (Opaque_1409858e0_skillInfo*)((TESClass * (*)(void* a)) Actor_GetClass)(currentTrainer);  // src: GUESS (medium)
        if (skillInfo)
            this->skill = sub_1403b2ae0((char*)skillInfo);
        ret = ((long long (*)(void*, char*, const char*))(*(const GFxMovieView_vtbl**)this->uiMovie)->GetVariable)(this->uiMovie, (char*)&this->trainingMenuObj, "TrainingMenuObj");
        if ((unsigned char)ret) {
            // Each GFx field is rebound with the same flag test (menuFlags-derived visibility).
            GFxValue_ObjectInterface_GetMember(*(void***)&this->trainingMenuObj, (VObj*)this->trainingMenuObj.value, "SkillName",
                                               &this->skillName, (this->trainingMenuObj.type & 0x8F) == 8);
            GFxValue_ObjectInterface_GetMember(*(void***)&this->trainingMenuObj, (VObj*)this->trainingMenuObj.value, "TrainerSkill",
                                               &this->trainerSkill, (this->trainingMenuObj.type & 0x8F) == 8);
            GFxValue_ObjectInterface_GetMember(*(void***)&this->trainingMenuObj, (VObj*)this->trainingMenuObj.value, "SkillMeter",
                                               &this->skillMeter, (this->trainingMenuObj.type & 0x8F) == 8);
            GFxValue_ObjectInterface_GetMember(*(void***)&this->trainingMenuObj, (VObj*)this->trainingMenuObj.value, "TimesTrained",
                                               &this->timesTrained, (this->trainingMenuObj.type & 0x8F) == 8);
            GFxValue_ObjectInterface_GetMember(*(void***)&this->trainingMenuObj, (VObj*)this->trainingMenuObj.value, "TrainCost",
                                               &this->trainCost, (this->trainingMenuObj.type & 0x8F) == 8);
            GFxValue_ObjectInterface_GetMember(*(void***)&this->trainingMenuObj, (VObj*)this->trainingMenuObj.value, "CurrentGold",
                                               &this->currentGold, (this->trainingMenuObj.type & 0x8F) == 8);
            this->UpdateDisplay();
            return TrainingMenu_UpdateSkillMeter(this, 0, 0);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1409863b0  name: TrainingMenu::Create  // src: GUESS (confidence: medium) (allocates 0xF0-byte menu, zeroes fields, calls LoadMovie and PushHUDMode, returns it)
// Allocates and initializes a TrainingMenu object (0xF0 bytes) under TLS tag 0x46; returns it or null.
// static
TrainingMenu* TrainingMenu::Create() {
    SKD_FN(1409863b0);
    TagScope_1409863b0 tagScope(0x46);  // src: GUESS (medium) RAII restore of TLS alloc tag
    // Allocate 0xF0 bytes through the memory manager vtable (slot 0x50)
    TrainingMenu* menu = (TrainingMenu*)((void* (*)(void*, unsigned int, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0xF0, 0);  // src: GUESS (medium)
    if (menu) {
        menu->IMenu::Construct();  // src: GUESS (low)
        (*(void**)menu) = TrainingMenu_vftable;
        *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu) = TrainingMenu_vftable_BSTEventSink;
        menu->trainer = 0;
        menu->trainingMenuObj.objectInterface = 0;
        menu->trainingMenuObj.type = 0;
        menu->skillName.objectInterface = 0;
        menu->skillName.type = 0;
        menu->skillMeter.objectInterface = 0;
        menu->skillMeter.type = 0;
        menu->trainerSkill.objectInterface = 0;
        menu->trainerSkill.type = 0;
        menu->timesTrained.objectInterface = 0;
        menu->timesTrained.type = 0;
        menu->trainCost.objectInterface = 0;
        menu->trainCost.type = 0;
        menu->currentGold.objectInterface = 0;
        menu->currentGold.type = 0;
        // BSScaleformManager::LoadMovie
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_TrainingMenu, 2, 0.0f);  // src: GUESS (low)
        menu->menuFlags = 0x409;  // base flags
        if (!((bool (*)(void* self))BSInputManager_QUsingGamepad)(g_Main_ctor_ptr))  // MenuBase::IsGamepadActive
            menu->menuFlags |= 4u;  // extra flag when gamepad is not active
        menu->depthPriority = 3;
        ((void (*)(const void* a))SendHUDMessage_PushHUDMode)(str_BarterMode);  // SendHUDMessage::PushHUDMode
        ((void (*)(void* menuControls /* src: GUESS (low) */, void* handler /* src: GUESS (low) */))BSTEventSource_MenuOpenCloseEvent_RegisterSink)(UI_pInstance + 8, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu));  // MenuControls::UnregisterHandler  // src: GUESS (low)
    }
    return menu;  // src: GUESS (low)
}
