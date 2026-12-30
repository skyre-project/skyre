// HUDMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDMenu.h
#include "types/HUDObject.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/GMemoryHeap.h"
#include "types/_nested.h"
#include "types/GFxMovieView.h"
#include "types/StealthMeter.h"
#include "types/ShoutMeter.h"
#include "types/HUDNotifications.h"
#include "types/HUDChargeMeter.h"
#include "types/FloatingQuestMarker.h"
#include "types/EnemyHealth.h"
#include "types/Compass.h"
#include "types/ActorValueMeter.h"
#include "types/BSScaleformManager.h"
#include "types/HUDMenu.h"
#include "types/HUDData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/IUIMessageData.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/ControlMap.h"
#include "types/FxDelegateArgs.h"

namespace {
// Struct_140932540_HandleGuard_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140932540_HandleGuard_o {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140932540_HandleGuard_o) == 0x10, "Struct_140932540_HandleGuard_o layout");
}

namespace {
// Struct_140932540_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140932540_this {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140932540_this) == 0x40, "Struct_140932540_this layout");
}

namespace {
// Struct_140932540_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140932540_DAT_143230778 {
    unsigned char _pad_0[0x9C0];
    void* skills;  // 9C0  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_140932540_DAT_143230778) == 0x9C8, "Struct_140932540_DAT_143230778 layout");
}

namespace {
// Struct_140934a50_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140934a50_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_140934a50_DAT_14219e5c0) == 0x164, "Struct_140934a50_DAT_14219e5c0 layout");
}

namespace {
// Struct_140934a50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140934a50_p {
    unsigned char _pad_0[0x34];
    float globalValue;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140934a50_p) == 0x38, "Struct_140934a50_p layout");
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" {
char* BSTArrayHeapAllocator_ctor(char* a);
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
void IOManager_Pause(char* self);
void IOManager_Resume(char* self);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
char** BSFixedString_assign_b11e0(char** self, char** other);
long RefCountImpl_AddRef(char* self);
__int64 CharacterProgression_GetLevelInfo(unsigned int** a1, unsigned int* a2, float* a3);
void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);
struct UIMessageQueue;
void FloatingQuestMarker_Init(void* self);
void sub_140771060(void* self, void* sink);
void sub_14093c990(void* self, void* sink);

extern char vtbl_1417e16e8[];
extern char vtbl_141976708[];
extern char vtbl_141976758[];
extern char vtbl_141976770[];
extern char vtbl_1419767b8[];
extern char vtbl_141976820[];
extern char vtbl_141976858[];
extern char vtbl_141976890[];
extern char vtbl_1419768c0[];
extern char vtbl_1419768f0[];
extern char vtbl_141976920[];
extern char vtbl_141976950[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern char* DAT_14331f570;
extern char* DAT_14369b060;
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;

extern char* DAT_143256718;
extern char* DAT_143256720;
extern char* DAT_143256740;
extern char* DAT_143256728;
extern char* DAT_143256748;
extern char* DAT_143256750;
extern char* DAT_143256730;
extern char* DAT_143256738;

extern unsigned int DAT_14219e55c;
extern char* DAT_143230778;
extern void* DAT_1432566c0;
extern char* DAT_1421a05c0;
extern char* DAT_1421a05c8;
extern char* DAT_1431a5690;
extern char* DAT_143204b30;
}
namespace {
__forceinline void PushHUDObject(char* list /* src: GUESS (medium) */, void* elem /* src: GUESS (medium) */) {
    IAllocatorFunctor func;  // src: GUESS (low)
    func.vtbl = vtbl_1417e16e8;
    func.alloc = list;
    unsigned index = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)list)->size, &func, ((clib::BSTArray<void*>*)list)->capacity, 8);  // src: GUESS (low)
    if (index != 0xFFFFFFFF) {
        ((void**)((clib::BSTArray<void*>*)list)->data)[index] = elem;
    }
}

__forceinline void* AllocMem(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void AssignMovieView(char* objArg /* src: GUESS (medium) */, char* self /* src: GUESS (high) */) {
    HUDObject* obj = (HUDObject*)objArg;
    char* view = (char*)((HUDMenu*)self)->uiMovie;  // src: GUESS (medium)
    if (view) {
        RefCountImpl_AddRef(view);
    }
    char* old = (char*)obj->view;  // src: GUESS (medium)
    if (old) {
        ((GFxMovieView*)old)->vtbl->Release((GFxMovieView*)old);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    obj->view = (char*)((HUDMenu*)self)->uiMovie;
}
}
extern "C" unsigned DAT_14369a278;
extern "C" char str_141976be0[];
extern "C" float DAT_141976e9c;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1421a05c0;
extern "C" char* DAT_1421a05c8;
extern "C" int DAT_1420bac3c;
extern "C" int DAT_1420bac40;
extern "C" int DAT_1420bac44;
extern "C" int DAT_1420bac48;
extern "C" int DAT_1420bac4c;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(char* tls) : slot((unsigned*)(tls + 0x768)), old(*slot) { *slot = 0x48; }  // src: GUESS (medium)
    ~TagScope() { *slot = old; }
};
}
extern "C" void IMenu_RefreshPlatform(char* a);  // 14116eef0
extern "C" HUDData* UIMessageQueue_CreateAndQueueMessage_35cc0();  // 140935cc0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void PlayMenuAcceptSound();  // 140991e00
extern "C" void Menu_TranslateTextCallback();  // 140991e30
extern "C" void HUDMenu_RegisterHUDComponents();  // 140934e20
extern "C" void sub_140934f80();
extern "C" void nullsub_282();
extern "C" char str_14184ce08[];
extern "C" char DAT_1419769c0[];
extern "C" char DAT_1419769d8[];
extern "C" char DAT_1419769f0[];
extern "C" void* DAT_143275ae0;
namespace {
struct HandleGuard {
    void* v;
    ~HandleGuard() {
        Struct_140932540_HandleGuard_o* o = (Struct_140932540_HandleGuard_o*)((uintptr_t)v & ~(uintptr_t)3);  // src: GUESS (medium) untagged pointer to the refcounted object
        if (_InterlockedExchangeAdd((volatile long*)o->unk08, -1) == 1) {
            void* d = GMemory_pGlobalHeap;  // src: GUESS (medium) global allocator/manager object
            ((GMemoryHeap*)d)->vtbl->Free((GMemoryHeap*)d, o);  // retail: rdx = v & -4 passed to Free
        }
    }
};
}
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void HUDData_GenerateHUDMessage(const char* s, char v);  // 140936340
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" unsigned DAT_1432566c4;
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_1409359b0 {
    unsigned* slot;
    unsigned old;
    TagScope_1409359b0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1409359b0() { *slot = old; }
};
}
namespace {
// Struct_140934e20_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140934e20_container {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x20];
    long long unk78;  // 78
};
static_assert(sizeof(Struct_140934e20_container) == 0x80, "Struct_140934e20_container layout");
}
extern "C" long long* GFxValue_assign(void* a, void* b);

// sub_140932540  name: HUDMenu::HUDMenu  // src: LE_MAP (??0HUDMenu@@QAE@XZ, matched by unique string "HUDMovieBaseInstance.RegisterComponents")
// sub_140932540: HUDMenu constructor
HUDMenu* HUDMenu::Construct() {
    SKD_FN(140932540);
    this->IMenu::Construct();
    *(void**)this = vtbl_141976708;
    *(void**)&static_cast<BSTEventSinkT<UserEventEnabledEvent>&>(*this) = vtbl_141976758;
    ((Struct_140932540_this*)this)->unk38 = vtbl_141976770;

    char* objects = (char*)&this->objects;  // src: GUESS (high) (HUDMenu::objects at 0x40)
    BSTArrayHeapAllocator_ctor(objects);
    BSTArrayBase_ctor(objects + 0x10);

    {
        IAllocatorFunctor func;  // src: GUESS (low)
        func.vtbl = vtbl_1417e16e8;
        func.alloc = objects;
        BSTArrayBase_InitialReserve(objects + 0x10, (void***)&func, 0x10, 8);
    }

    this->root.objectInterface = nullptr;
    this->root.type = 0;
    this->wasSwimming = 0;

    unsigned oldTag1 = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x46;

    IOManager_Pause(pIOManager);

    if (((BSScaleformManager*)BSScaleformManager_pInstance)->LoadMovie(this, &this->uiMovie, "HUDMenu", 2, 0.0f)) {
        ActorValueMeter* item1 = (ActorValueMeter*)AllocMem(0x50);  // src: GUESS (low)
        if (item1) {
            item1->HUDMeter::Construct(&this->uiMovie);
            *(void**)item1 = vtbl_141976820;
            item1->actorValue = 0x18;
        } else {
            item1 = nullptr;
        }
        this->health = item1;
        BSFixedString_assign_b11e0((char**)&item1->setPctName, &g_strSetHealthMeterPercent);
        PushHUDObject(objects, this->health);

        ActorValueMeter* item2 = (ActorValueMeter*)AllocMem(0x50);  // src: GUESS (low)
        if (item2) {
            item2->HUDMeter::Construct(&this->uiMovie);
            *(void**)item2 = vtbl_141976820;
            item2->actorValue = 0x19;
        } else {
            item2 = nullptr;
        }
        this->magicka = item2;
        BSFixedString_assign_b11e0((char**)&item2->setPctName, &g_strSetMagickaMeterPercent);
        BSFixedString_assign_b11e0((char**)&this->magicka->setBlinkingName, &g_strStartMagickaBlinking);
        PushHUDObject(objects, this->magicka);

        ActorValueMeter* item3 = (ActorValueMeter*)AllocMem(0x50);  // src: GUESS (low)
        if (item3) {
            item3->HUDMeter::Construct(&this->uiMovie);
            *(void**)item3 = vtbl_141976820;
            item3->actorValue = 0x1A;
        } else {
            item3 = nullptr;
        }
        this->stamina = item3;
        BSFixedString_assign_b11e0((char**)&item3->setPctName, &g_strSetStaminaMeterPercent);
        BSFixedString_assign_b11e0((char**)&this->stamina->setBlinkingName, &g_strStartStaminaBlinking);
        BSFixedString_assign_b11e0((char**)&this->stamina->fadeOutName, &g_strFadeOutStamina);
        PushHUDObject(objects, this->stamina);

        ShoutMeter* item4 = (ShoutMeter*)AllocMem(0x50);  // src: GUESS (low)
        if (item4) {
            item4->Construct(&this->uiMovie);
            *(void**)item4 = vtbl_141976858;
            *(uint32_t*)&item4->cooldown = 0;
        } else {
            item4 = nullptr;
        }
        this->shout = item4;
        BSFixedString_assign_b11e0((char**)&item4->setPctName, &g_strSetShoutMeterPercent);
        BSFixedString_assign_b11e0((char**)&this->shout->setBlinkingName, &g_strFlashShoutMeter);
        PushHUDObject(objects, this->shout);

        EnemyHealth* item5 = (EnemyHealth*)AllocMem(0x88);  // src: GUESS (low)
        if (item5) {
            item5->view = 0;
            item5->root.objectInterface = 0;
            item5->root.type = 0;
            *(void**)item5 = vtbl_1419768f0;
            item5->lastHit = BSUntypedPointerHandle_16_10_hNull;
            *(uint64_t*)&item5->lastShown = 0;
            item5->targetState = 0;
            item5->healthMeter = 0;
            item5->unk40 = 0;
            item5->nameFrame = 0;
            item5->unk58 = 0;
            item5->nameText = 0;
            item5->unk70 = 0;
            item5->isNewEnemy = 0;
            AssignMovieView((char*)item5, (char*)this);
        } else {
            item5 = nullptr;
        }
        PushHUDObject(objects, item5);

        Compass* item6 = (Compass*)AllocMem(0x40);  // src: GUESS (low)
        if (item6) {
            item6->view = 0;
            item6->root.objectInterface = 0;
            item6->root.type = 0;
            *(void**)item6 = vtbl_1419768c0;
            item6->compassTargetData.objectInterface = 0;
            item6->compassTargetData.type = 0;
            AssignMovieView((char*)item6, (char*)this);
        } else {
            item6 = nullptr;
        }
        PushHUDObject(objects, item6);

        HUDNotifications* item7 = (HUDNotifications*)AllocMem(0x78);  // src: GUESS (low)
        if (item7) {
            item7->view = 0;
            item7->root.objectInterface = 0;
            item7->root.type = 0;
            *(void**)item7 = vtbl_1419767b8;
            BSTArrayHeapAllocator_ctor((char*)&item7->queue);
            BSTArrayBase_ctor((char*)&item7->queue.size);
            item7->root_40.objectInterface = 0;
            item7->root_40.type = 0;
            item7->objectives.objectInterface = 0;
            item7->objectives.type = 0;
            *(uint64_t*)&item7->time = 0;
            AssignMovieView((char*)item7, (char*)this);
        } else {
            item7 = nullptr;
        }
        PushHUDObject(objects, item7);

        unsigned int out1 = 0;  // src: GUESS (low)
        float out2 = 0.0f;  // src: GUESS (low)
        CharacterProgression_GetLevelInfo((unsigned int**)((Struct_140932540_DAT_143230778*)g_pPlayer)->skills, &out1, &out2);
        *(unsigned int*)&item7->levelPoints = out1;

        StealthMeter* item8 = (StealthMeter*)AllocMem(0x98);  // src: GUESS (low)
        if (item8) {
            item8->view = 0;
            item8->root.objectInterface = 0;
            item8->root.type = 0;
            *(void**)item8 = vtbl_141976950;
            item8->stealthMeter.objectInterface = 0;
            item8->stealthMeter.type = 0;
            item8->sneakAnim.objectInterface = 0;
            item8->sneakAnim.type = 0;
            item8->sneakTextHolder.objectInterface = 0;
            item8->sneakTextHolder.type = 0;
            item8->sneakText.objectInterface = 0;
            item8->sneakText.type = 0;
            *(uint64_t*)&item8->currentPercent = 0;
            *(uint16_t*)&item8->isStealthModeOn = 0;
            AssignMovieView((char*)item8, (char*)this);
            if ((item8->root.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(item8->root.objectInterface, (char*)&item8->root, (int*)item8->root.value);
                item8->root.objectInterface = 0;
            }
            item8->root.type = 0;
        } else {
            item8 = nullptr;
        }
        PushHUDObject(objects, item8);

        HUDChargeMeter* item9 = (HUDChargeMeter*)AllocMem(0x30);  // src: GUESS (low)
        if (item9) {
            item9->view = 0;
            item9->root.objectInterface = 0;
            item9->root.type = 0;
            *(void**)item9 = vtbl_141976890;
            AssignMovieView((char*)item9, (char*)this);
            item9->leftChargePercent = 100.0f;
            item9->rightChargePercent = 100.0f;
        } else {
            item9 = nullptr;
        }
        PushHUDObject(objects, item9);

        FloatingQuestMarker* item10 = (FloatingQuestMarker*)AllocMem(0xB8);  // src: GUESS (low)
        if (item10) {
            item10->view = 0;
            item10->root.objectInterface = 0;
            item10->root.type = 0;
            *(void**)item10 = vtbl_141976920;
            item10->markerObjectInterface = 0;
            item10->unk90 = 0;
            BSTArrayHeapAllocator_ctor((char*)&item10->markerClips);
            BSTArrayBase_ctor((char*)&item10->markerClips.size);
            AssignMovieView((char*)item10, (char*)this);
            if ((item10->root.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(item10->root.objectInterface, (char*)&item10->root, (int*)item10->root.value);
                item10->root.objectInterface = 0;
            }
            item10->root.type = 0;
        } else {
            item10 = nullptr;
        }
        PushHUDObject(objects, item10);

        char* movie = (char*)this->uiMovie;  // src: GUESS (high) (uiMovie at 0x10)
        ((GFxMovieView*)movie)->vtbl->Invoke((GFxMovieView*)movie, "HUDMovieBaseInstance.RegisterComponents", nullptr, nullptr, 0);

        uiLastLocations = nullptr;
        FloatingQuestMarker_Init(item10);

        unsigned oldTag2 = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x46;

        HUDData* msg = ((UIMessageQueue*)g_pUIMessageQueue)->CreateUIMessageData((void**)&((InterfaceStrings*)g_pInterfaceStrings)->hudData.data);  // src: GUESS (medium)
        if (msg) {
            msg->type = 0x1F;
            ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage((char*)&((InterfaceStrings*)g_pInterfaceStrings)->hudMenu.data, 0, msg);
        }

        core1_tlsAllocTag = oldTag2;
    }

    this->menuFlags = 0x18902;
    this->depthPriority = 2;
    sub_140771060((char*)&((ControlMap*)ControlMap_pInstance)->sinks.data, &static_cast<BSTEventSinkT<UserEventEnabledEvent>&>(*this));
    sub_14093c990(g_Main_ctor_ptr + 0x98, &static_cast<BSTEventSinkT<BSRemoteGamepadEvent>&>(*this));
    IOManager_Resume(pIOManager);

    core1_tlsAllocTag = oldTag1;
    return this;
}

// sub_140934a50  name: HUDMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140934a50: TLS-tagged time/sensor update; vcall "CurrentTime", clamp, cache compare, conditional event post.
long long HUDMenu::AdvanceMovie_140934a50(float interval /* src: COMMONLIB (vtable slot 0x5) */, uint32_t currentTime /* src: COMMONLIB (vtable slot 0x5) */) {
    SKD_FN(140934a50);
    char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag(tls);  // src: GUESS (medium)
    char* movie = (char*)this->uiMovie;  // src: GUESS (medium)
    int extra = 0;  // src: GUESS (low)
    if (movie) {
        // one GFxValue {object interface, type 3 = number, double} (the double was a separate local: the movie read garbage)
        struct {
            long long v22;
            int v23;
            int pad;
            double currentTimeD;
        } value;  // src: GUESS (high)
        static_assert(sizeof(value) == 0x18, "retail layout");
        long long& gfxObject = value.v22;
        int& valueType = value.v23;
        double& currentTimeD = value.currentTimeD;
        gfxObject = 0;
        valueType = 3;
        currentTimeD = (double)(unsigned int)currentTime;  // src: GUESS (low)
        const char* nm = str_CurrentTime;  // src: GUESS (medium)
        ((void (*)(void*, const char*, long long*, int))(*(const GFxMovieView_vtbl**)movie)->SetVariable)(movie, nm, &gfxObject, 0);
        float clamped = interval < kFloat_0p04166 ? interval : kFloat_0p04166;  // src: GUESS (medium)
        char* o = (char*)this->uiMovie;  // src: GUESS (medium)
        ((GFxMovieView*)o)->vtbl->Advance((GFxMovieView*)o, clamped, 2);  // retail: (movie, xmm1 = clamped, r8d = 2); no name argument
        if ((valueType & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)gfxObject, (char*)&gfxObject, (int*)(*(long long*)&currentTimeD));
    }
    if (!((Struct_140934a50_DAT_14219e5c0*)UI_pInstance)->numPausesGame) {
        Struct_140934a50_p* p;  // src: GUESS (low)
        int valA, valB, valC, valD;  // src: GUESS (low)
        p = (Struct_140934a50_p*)BGSDefaultObjectManager_GetDefaultObject(0x148);
        valA = p ? (int)p->globalValue : 0;
        p = (Struct_140934a50_p*)BGSDefaultObjectManager_GetDefaultObject(0x14B);
        valB = p ? (int)p->globalValue : 0;
        p = (Struct_140934a50_p*)BGSDefaultObjectManager_GetDefaultObject(0x14C);
        valC = p ? (int)p->globalValue : 0;
        p = (Struct_140934a50_p*)BGSDefaultObjectManager_GetDefaultObject(0x14D);
        valD = p ? (int)p->globalValue : 0;
        p = (Struct_140934a50_p*)BGSDefaultObjectManager_GetDefaultObject(0x14E);
        if (p) extra = p->globalValue;
        bool restChanged = valB != g_HUDMenu_int_2 || valC != g_HUDMenu_int_3 || valD != g_HUDMenu_int_4 || extra != g_HUDMenu_int_5;  // src: GUESS (low)
        bool showFlag = valA == -1 || valA != g_HUDMenu_int;  // src: GUESS (low)
        if (valA != g_HUDMenu_int || (g_HUDMenu_int == 1 && restChanged)) {
            g_HUDMenu_int = valA;
            g_HUDMenu_int_2 = valB;
            g_HUDMenu_int_3 = valC;
            g_HUDMenu_int_4 = valD;
            g_HUDMenu_int_5 = extra;
            HUDData* hudData = ((UIMessageQueue*)g_pUIMessageQueue)->CreateUIMessageData((void**)&((InterfaceStrings*)g_pInterfaceStrings)->hudData.data);  // src: GUESS (medium)
            if (hudData) {
                hudData->type = 0x23;
                hudData->show = showFlag;
                ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage((char*)&((InterfaceStrings*)g_pInterfaceStrings)->hudMenu.data, 0, hudData);
            }
        }
    }
    return 0x768;
}

// sub_140934ca0  name: HUDMenu::RefreshPlatform  // src: COMMONLIB (vtable slot 0x8: void RefreshPlatform() override)
// sub_140934ca0: call sub_14116eef0(a), then tail-call sub_140935cc0().
void HUDMenu::RefreshPlatform() {
    SKD_FN(140934ca0);
    IMenu_RefreshPlatform((char*)this);
    return (void)(UIMessageQueue_CreateAndQueueMessage_35cc0());
}

// sub_140934cc0  name: HUDMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
__int64 HUDMenu::Accept_140934cc0(FxDelegateHandler__CallbackProcessor* processor /* src: COMMONLIB (vtable slot 0x1 a_processor) */) {
    SKD_FN(140934cc0);
    (void)((void*)this);
    {
        HandleGuard g;  // src: GUESS (low) scoped handle holder
        GString_ctor_fc860(&g.v, str_PlaySound);
        processor->Process(&g.v, (void*)PlayMenuAcceptSound);
    }
    {
        HandleGuard g;  // src: GUESS (low) scoped handle holder
        GString_ctor_fc860(&g.v, str_RegisterHUDComponents);
        // callback is HUDMenu::ProcessEntryList
        processor->Process(&g.v, (void*)HUDMenu_RegisterHUDComponents);
    }
    {
        HandleGuard g;  // src: GUESS (low) scoped handle holder
        GString_ctor_fc860(&g.v, str_GetButtonFromUserEvent);
        processor->Process(&g.v, (void*)Menu_TranslateTextCallback);
    }
    s64 result;  // src: GUESS (medium) value returned from the last Process call
    {
        HandleGuard g;  // src: GUESS (low) scoped handle holder
        GString_ctor_fc860(&g.v, str_myLog);
        result = ((__int64 (*)(void*, void*, void*))(*(FxDelegateHandler__CallbackProcessor_vtbl**)(processor))->Process)(processor, &g.v, (void*)nullsub_282);
    }
    return result;
}

// sub_140936410  name: HUDMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const UserEventEnabledEvent* a_event, BSTEventSource<UserEventEnabledEvent>* a_eventSource) override)
// sub_140936410: if sub_141169530 fails, call sub_140936340("MovementDisabled", flag) where flag is bit0 of [a2] (0) or bit0 of [a2+4] (1).
BSEventNotifyControl HUDMenu::ProcessEvent(const UserEventEnabledEvent* userEvent_ /* src: GUESS (medium) */, BSTEventSourceT<UserEventEnabledEvent>* a_eventSource) {
    SKD_FN(140936410);
    char* userEvent = (char*)userEvent_;  // EVID1 w10: the typed parameter, read as before
    char flag = 0;  // src: GUESS (medium)
    if (!UI_GetMenuOpen_69530((char*)(*(void**)&UI_pInstance), (char*)(*(void**)&g_pInterfaceStrings) + 0x98)) {
        if (userEvent[0] & 1) {
            flag = 0;
            HUDData_GenerateHUDMessage("MovementDisabled", flag);
        } else if (userEvent[4] & 1) {
            flag = 1;
            HUDData_GenerateHUDMessage("MovementDisabled", flag);
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140936470  name: HUDMenu::ProcessEvent  // src: EXE (RTTI: slot 1 of the event sink base at +0x38 of HUDMenu; queues a user interface message)
// sub_140936470: calls sub_140935cc0 and returns 0.
BSEventNotifyControl HUDMenu::ProcessEvent() {
    SKD_FN(140936470);
    UIMessageQueue_CreateAndQueueMessage_35cc0();
    return BSEventNotifyControl::kContinue;
}

// sub_1409359b0  name: HUDMenu::ShowLocationName  // src: LE_MAP (?ShowLocationName@HUDMenu@@SAXPBD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 6.4)
// sub_1409359b0: TLS-tagged update of qword_1432566C0 pair; on change, allocates via sub_14116e1b0 and stores through sub_1401b47f0.
// static
void HUDMenu::ShowLocationName(const char* text /* src: GUESS (medium) */) {
    SKD_FN(1409359b0);
    TagScope_1409359b0 tag((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768), 0x46);
    unsigned id = 0;  // src: GUESS (medium)
    // hash of the message text, used as the dedup key
    BSCRC32_GenerateCRC_e2240(&id, text, 0);
    if (id != (*(unsigned*)&uiLastLocations)) {
        if (id != g_HUDMenu_ShowLocationName_int) {
            (*(unsigned*)&uiLastLocations) = g_HUDMenu_ShowLocationName_int;
            g_HUDMenu_ShowLocationName_int = id;
            HUDData* msg = (*(UIMessageQueue**)&g_pUIMessageQueue)->CreateUIMessageData((void**)(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudData));  // src: GUESS (medium)
            if (text) {
                if (msg) {
                    msg->type = 0x1d;
                    BSString_Set_0d710(&msg->text, text, 0);
                    (*(UIMessageQueue**)&g_pUIMessageQueue)->AddMessage(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudMenu, 0, msg);
                }
            }
        }
    }
}

// sub_140934e20  name: HUDMenu::RegisterHUDComponents  // src: EXE (FxDelegate callback "RegisterHUDComponents" registered by sub_140934cc0, vtable slot of that class)
void HUDMenu::RegisterHUDComponents() {
    SKD_FN(140934e20);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    unsigned flags = 0;  // src: GUESS (low)
    HUDMenu* container = (HUDMenu*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (container) {
        GFxValue_assign(&container->root.objectInterface, self->_args);
        HUDObject** entryIt = container->objects.size ? (HUDObject**)container->objects.data : nullptr;  // src: GUESS (medium) [retyped entryIt -> HUDObject: GUESS (confidence: low), read off the code]
        while (1) {
            bool hasMore = false;  // src: GUESS (medium)
            if (container->objects.size) {
                unsigned entryCount = container->objects.size;  // src: GUESS (medium)
                flags |= 1u;
                HUDObject** entryEnd = entryCount ? (HUDObject**)(&((unsigned long long*)container->objects.data)[(size_t)entryCount]) : nullptr;  // src: GUESS (medium)
                if (entryIt != entryEnd)
                    hasMore = true;
            }
            if (flags & 1)
                flags &= ~1u;
            if (!hasMore)
                break;
            // dispatch a virtual call on each entry in the array at +0x40
            (*entryIt)->RegisterHUDComponent(self);
            ++entryIt;
        }
    }
}
