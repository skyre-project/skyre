// HUDMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with HUDMenu.cpp.
#include "types/NiRefObject.h"
#include "types/HUDObject.h"
#include "types/GFxMovieView.h"
#include "engine_slots.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/UIMessageQueue.h"
#include "types/ExtraDataList.h"
#include "types/HUDData.h"
#include "types/Struct_140378e80.h"
#include "types/PlayerCharacter.h"
#include "types/BaseExtraList.h"
#include "types/IUIMessageData.h"
#include "types/ControlMap.h"
#include "types/Actor.h"
#include "types/HUDMenu.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSSysInfoSystemUtility.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_BSPointerHandleManager_5_HandleEntries_el.h"
#include "types/UI.h"
#include "types/UIMessage.h"
#include <windows.h>

namespace {
// Struct_140933180_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140933180_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140933180_DAT_1432048d0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140933180_DAT_1432048d0 {
    unsigned char _pad_0[0x130];
    char* favorCancelEvent;  // 130  src: GUESS (low)
};
}

namespace {
// Struct_140933180_x_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140933180_x_2 {
    unsigned char _pad_0[0x10];
    unsigned int messageType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x3];
    unsigned int unk44;  // 44
};
}

namespace {
// Struct_140933180_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140933180_d {
    unsigned char _pad_0[0x18];
    char* userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140933180_d) == 0x20, "Struct_140933180_d layout");
}

namespace {
// Struct_140933180_ent: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140933180_ent {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140933180_ent) == 0x10, "Struct_140933180_ent layout");
}

namespace {
// Struct_140933180_DAT_143257c6c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140933180_DAT_143257c6c {
    unsigned int targetCount;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140933180_DAT_143257c6c) == 0x4, "Struct_140933180_DAT_143257c6c layout");
}

namespace {
// Struct_140933180_initDisplayInfo_raw: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140933180_initDisplayInfo_raw {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x40];          // 60
    unsigned char unkA0[0x40];          // A0
    unsigned short unkE0;               // E0
};
static_assert(sizeof(Struct_140933180_initDisplayInfo_raw) == 0xE2, "Struct_140933180_initDisplayInfo_raw layout");
}

namespace {
// Struct_140933180_DAT_1432566b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140933180_DAT_1432566b0 {
    unsigned char _pad_0[0x4];
    unsigned int markerType;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140933180_DAT_1432566b0) == 0x8, "Struct_140933180_DAT_1432566b0 layout");
}

namespace {
// Struct_140933180_pt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140933180_pt {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_140933180_pt) == 0xC, "Struct_140933180_pt layout");
}

namespace {
// Struct_140933180_DAT_1420bac68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140933180_DAT_1420bac68 {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
};
static_assert(sizeof(Struct_140933180_DAT_1420bac68) == 0x9, "Struct_140933180_DAT_1420bac68 layout");
}

namespace {
// Struct_140933180_DAT_1420aeee0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140933180_DAT_1420aeee0 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140933180_DAT_1420aeee0) == 0x10, "Struct_140933180_DAT_1420aeee0 layout");
}

namespace {
// Struct_140933180_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140933180_raw {
    unsigned char _pad_0[0x28];
    double alpha;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0xB0];
    unsigned short setFlags;  // E0  src: GUESS (medium)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_140933180_raw) == 0xE8, "Struct_140933180_raw layout");
}
struct UIMessageQueue;

namespace {
// Struct_140933180_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140933180_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140933180_guard) == 0x8, "Struct_140933180_guard layout");
}

extern "C" {
bool UI_GetMenuOpen_69530(char* self, char* name);
unsigned char UIMessageQueue_HasMessage(char* queue, char* name, int a3);
char* PlayerCharacter_GetActorDoingPlayerCommand(char* player);
void Actor_SetCommandState(char* p, char flag);
void HUDMenu_SetFavorMode(unsigned char flag);
void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*),
                                         void(__cdecl* dtor)(void*));
void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
void __cdecl GFxValue_ctor_75550(void* v);
void __cdecl GFxValue_Release(void* v);
__int64 GFxValue_SetString(void* gfx, const char* str);
void GFxValue_SetNull(void* gfx, char b);
long long GFxValue_SetNumber(void* gfx, double v);
long long GFxValue_Clear(void* gfx);
unsigned char GFxValue_ObjectInterface_Invoke(void* obj, void* value, void* result, const char* name, void* args,
                                              unsigned long long count, unsigned char isDisplayObj);
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);
int TESObjectREFR_CallObjectReference_00ed0(char* ref);
float TESObjectREFR_GetWeight(char* ref);
void* InventoryEntryData_ctor(void* self, char* form, unsigned count);
void ItemChange_AddExtraDataHead(void* self, char* extraLists, bool flag);
int InventoryEntryData_GetValue(void* self);
void InventoryEntryData_dtor(void* self);
__int64 HUDData_GenerateHUDMessage(const char* mode, char on);
unsigned char GFxValue_ObjectInterface_GotoAndPlay_f5e50(void* obj, void* value, const char* label, unsigned char play);
void GFxValue_ObjectInterface_ObjectRelease(void* obj, void* gfx, void* value);
long long NiMatrix4_SetIdentity(void* m);
char GFxValue_ObjectInterface_GetDisplayInfo(void* obj, void* value, void* info);
bool GFxValue_ObjectInterface_SetDisplayInfo(void* obj, void* value, void* info);
bool sub_140992020(char* self, char** out);
void BSFixedString_Release(char** str);
bool GFxValue_ObjectInterface_GetMember(void* obj, void* value, const char* name, void* out, bool isDisplayObj);
char GFxValue_ObjectInterface_RemoveElements(void* obj, void* value, unsigned start, int count);
unsigned GFxValue_ObjectInterface_GetArraySize(void* obj, void* value);
char GFxValue_ObjectInterface_GetElement(void* obj, void* value, int idx, void* out);
bool GFxValue_ObjectInterface_SetMember(void* obj, void* value, const char* name, void* val, char isDisplayObj);
void BSReadWriteLock_LockForRead(char* lock);
bool BaseExtraList_HasExtra(char* self, unsigned idx);
void BSReadWriteLock_UnlockForRead(char* lock);
void HUDMeter_SetPercent(void* self, char on);
char* UIMessageQueue_CreateAndQueueMessage_35cc0();
void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);
bool ActorState_DoGetMoveModeBits(char* a, unsigned flag);
void** BSAutoLock_BSSpinLock_ctor(void** guard, char* lock);
int HUDMenu_UpdateQuestTargetMarkers(char* a1, char* a2);
void CalculateCompassMarkersFunctor_UpdateLocationMarkers(char* a1);
bool Compass_AddTargetEntry(char* a1, char* a2, float* a3, unsigned* a4, unsigned a5);
void HelpMessageManager_UpdateTimedEntries(char* self);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern char DAT_1421a05c8[];  // UI string holder (pointer)
extern char DAT_14219e5c0[];  // UI (pointer)
extern UIMessageQueue* DAT_1421a05c0;  // UIMessageQueue (pointer)
extern char DAT_1432048d0[];  // pointer holder
extern PlayerCharacter* DAT_143230778;  // PlayerCharacter* holder
extern char DAT_1420bac68[];  // Setting (bool value at +8 = 0x1420bac70)
extern char DAT_1420aeec8[];  // Setting (string at +8 = 0x1420aeed0)
extern char DAT_1420aeee0[];  // Setting (string at +8 = 0x1420aeee8)
extern ControlMap* DAT_1431a5690;  // ControlMap* holder
extern char DAT_1420bc8c8[];  // byte
extern char DAT_1420bc820[];  // float
extern char DAT_1420bac3c[];  // dword
extern char DAT_1420bac40[];  // int[4]
extern char DAT_1420bac44[];
extern char DAT_1420bac48[];
extern char DAT_1420bac4c[];
extern char DAT_1432566a2[];  // byte
extern char DAT_1420ac500[];  // const char* holder
extern char DAT_1432567b0[];  // GFxValue[0x30] (meter values); NiPoint3[0x30] at +0x1260; count at 0x143257c6c
extern char DAT_1432566b0[];  // dword at +4 = 0x1432566b4
extern char DAT_1421a4280[];  // handle table, 16-byte entries
extern char DAT_143245338[];  // pointer holder
extern char DAT_143257c6c[];  // dword
extern char DAT_14331c458[];  // NiPoint3
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
}
namespace {

struct GFxValue {  // 0x18
    void* obj;                          // +0x00 object interface
    unsigned type;                      // +0x08
    unsigned pad;
    void* value;  // +0x10
};

inline bool isDO(unsigned type) { return (unsigned char)(type & 0x8f) == 8; }

inline void invoke(char* m, const char* name, void* args, unsigned long long n) {
    GFxValue_ObjectInterface_Invoke(((HUDMenu*)m)->root.objectInterface, (void*)((HUDMenu*)m)->root.value, 0, name, args, n, isDO((unsigned)((HUDMenu*)m)->root.type));
}

inline void gfxRelease(GFxValue* v) {
    if ((v->type >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(v->obj, v, v->value);
}

inline void arrCtor(GFxValue* a, unsigned long long n) { EHVectorConstructorIterator(a, 0x18, n, GFxValue_ctor_75550, GFxValue_Release); }
inline void arrDtor(GFxValue* a, unsigned long long n) { CRT_EHVectorDestructorIterator(a, 0x18, n, (void (*)(void*))GFxValue_Release); }

inline const char* msgText(char* data) {
    char* s = ((HUDData*)data)->text.data;
    return s ? s : "";
}

struct alignas(16) DisplayInfo {  // GFxValue::DisplayInfo, 0xf0
    char raw[0xf0];
};

inline void initDisplayInfo(DisplayInfo* d) {
    NiMatrix4_SetIdentity(((Struct_140933180_initDisplayInfo_raw*)d->raw)->unk60);
    NiMatrix4_SetIdentity(((Struct_140933180_initDisplayInfo_raw*)d->raw)->unkA0);
    ((Struct_140933180_initDisplayInfo_raw*)d->raw)->unkE0 = 0;
}

}
extern "C" const char* DAT_1420abd38;
extern "C" char DAT_141b58020[];
extern "C" BSSysInfoSystemUtility* BSSysInfoSystemUtility_QInstance(void);  // 14159dfc0
extern "C" int Localization_ResolveLanguageId(void* settings);  // 14159e110
extern "C" int crt_sprintf_s_18990(char* buf, unsigned size, const char* fmt, ...);  // 140118990
extern "C" bool BSString_Set_0d710(void* str, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long UIMessageQueue_AddMessage(void* queue, void* target, int a3, IUIMessageData* data);  // 1401b47f0
struct BSStr;
extern "C" int DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x46; }
    ~TagScope() { *p = old; }
};
}

// sub_140933180  name: HUDMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_140933180 -- HUDMenu::ProcessMessage: dispatch HUD data messages (crosshair target, subtitles, load-door
// info, arrow count, survival meters, HUD reset, ...) to the Scaleform movie, and on update messages refresh the
// swimming mode, the player's active-effect meters and the HUD objects.  Always returns 2 (kHandled... retail).
//
// rcx = menu (movie view +0x10, HUD objects BSTArray data +0x40 / size +0x50, root GFxValue +0x78/+0x80/+0x88),
// rdx = UIMessage (menu name +0, type +8, data +0x10).  Rebuilt from the retail asm; every GFxValue array the
// retail builds with the eh vector constructor is modelled as one array at its retail size.
unsigned HUDMenu::ProcessMessage_140933180(UIMessage* msg) {
    SKD_FN(140933180);
    unsigned flags = 0;  // r15 (iterator temporaries; no observable effect)
    (void)flags;
    unsigned char notHint = 1;
    HUDData* data = 0;
    unsigned type = msg->type;
    Struct_140378e80* strs = (Struct_140378e80*)*(char**)g_pInterfaceStrings;
    if ((type == 0 || type == 7) && *(char**)&msg->data && *(char**)(((char*)msg) + 0) == (char*)strs->unkA0) {
        data = (HUDData*)(*(char**)&msg->data);
        notHint = (data->type == 0x17) ? 0 : 1;
    }
    if (!*(char**)&this->uiMovie)
        return 2;
    if (UI_GetMenuOpen_69530(*(char**)UI_pInstance, (char*)&strs->unkE8) &&
        !UIMessageQueue_HasMessage((char*)g_pUIMessageQueue, *(char**)g_pInterfaceStrings + 0xe8, 3) && notHint)
        return 2;

    type = msg->type;
    if (type == 3) {
        char* r = PlayerCharacter_GetActorDoingPlayerCommand((char*)g_pPlayer);
        if (r)
            Actor_SetCommandState(r, 0);
        return 2;
    }
    if (type == 6) {
        if (((UI*)(*(char**)UI_pInstance))->numPausesGame > 0)
            return 2;
        goto forward;
    }
    if (type != 0 && type != 7)
        return 2;

    if (!*(char**)&msg->data) {
        // ---- update ----
        PlayerCharacter* player = g_pPlayer;
        bool swim = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*player), 0x400);
        if ((unsigned char)swim != this->wasSwimming)
            HUDData_GenerateHUDMessage("Swimming", swim ? 1 : 0);
        this->wasSwimming = swim;
        g_pPlayer->RefreshQuestTargets();
        char* pl = (char*)g_pPlayer;
        Struct_140933180_guard* guard;  // rbp+0x48
        BSAutoLock_BSSpinLock_ctor((void**)&guard, (char*)&((PlayerCharacter*)pl)->questTargetsLock);
        HUDMenu_UpdateQuestTargetMarkers((char*)&((PlayerCharacter*)pl)->questTargets.pad08, g_FloatingQuestMarker_Update_pGFxValue);
        Struct_140933180_guard* lk = guard;
        if (lk) {
            _mm_lfence();
            if (lk->ownerThread == GetCurrentThreadId()) {
                if (lk->lockCount == 1) {
                    lk->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lk->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lk->lockCount);
                }
            }
        }
        if (!g_pPlayer->GetInterior())
            CalculateCompassMarkersFunctor_UpdateLocationMarkers(g_FloatingQuestMarker_Update_pGFxValue);
        PlayerCharacter* p = g_pPlayer;
        for (unsigned i = 0; i < p->actorsToDisplayOnTheHUDArray.size; ++i) {
            if (i >= 0x10)
                break;
            unsigned h = ((unsigned*)p->actorsToDisplayOnTheHUDArray.data)[i];
            unsigned idx = h & 0xfffff;
            char* ent = (char*)&((Struct_BSPointerHandleManager_5_HandleEntries_el*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)idx];
            unsigned e = *(unsigned*)ent;
            if ((e >> 26) & 1) {
                if (!((e ^ h) & 0x3f00000) && (((Struct_140933180_unk08*)(*(char**)&((Struct_140933180_ent*)ent)->unk08))->unk08 >> 0xb) == idx) {
                    unsigned hh = h;  // rbp+0x570
                    Compass_AddTargetEntry(g_FloatingQuestMarker_Update_pGFxValue, g_FloatingQuestMarker_Update_pGFxValue, 0, &hh, ((Struct_140933180_DAT_1432566b0*)g_Compass_int)->markerType);
                }
            }
        }
        if (this->objects.size) {
            for (char** it = (char**)*(char**)&this->objects.data;; ++it) {
                unsigned n = this->objects.size;
                if (!n || it == (char**)*(char**)&this->objects.data + n)
                    break;
                ((void (*)(char*))(*(HUDObject_vtbl**)(*it))->Update)(*it);
            }
        }
        if (!(((UI*)(*(char**)UI_pInstance))->numPausesGame > 0))
            HelpMessageManager_UpdateTimedEntries(*(char**)g_UIMessageQueue_QueueLocationMessage_ptr);
        GFxValue* g = (GFxValue*)g_FloatingQuestMarker_Update_pGFxValue;
        Struct_140933180_pt* pt = (Struct_140933180_pt*)(g_FloatingQuestMarker_Update_pGFxValue + 0x1260);
        for (int k = 0x30; k; --k) {
            if ((g->type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(g->obj, g, g->value);
                g->obj = 0;
            }
            g->type = 0;
            pt->unk00 = ((Struct_140933180_pt*)NiPoint3_ZERO)->unk00;
            pt->unk04 = ((Struct_140933180_pt*)NiPoint3_ZERO)->unk04;
            pt->unk08 = ((Struct_140933180_pt*)NiPoint3_ZERO)->unk08;
            ++g;
            ++pt;
        }
        ((Struct_140933180_DAT_143257c6c*)g_HUDMenu_ProcessMessage_index)->targetCount = 0;
        return 2;
    }

    {
        char* d = *(char**)&msg->data;
        if (*(char**)&((Struct_140933180_d*)d)->userEvent == ((Struct_140933180_DAT_1432048d0*)(*(char**)g_pUserEvents))->favorCancelEvent) {
            char* r = PlayerCharacter_GetActorDoingPlayerCommand((char*)g_pPlayer);
            if (r)
                Actor_SetCommandState(r, 0);
            HUDMenu_SetFavorMode(0);
            return 2;
        }
    }
    if (*(char**)(((char*)msg) + 0) != *(char**)&((Struct_140378e80*)(*(char**)g_pInterfaceStrings))->unkA0)
        return 2;

    switch (data->type) {
    case 1: {
        GFxValue a[1];  // rbp+0xa0
        arrCtor(a, 1);
        GFxValue_SetString(&a[0], msgText((char*)data));
        invoke((char*)this, "ShowMessage", a, 1);
        arrDtor(a, 1);
        return 2;
    }
    case 2:
    case 3: {
        GFxValue a[10];  // rbp+0x140
        arrCtor(a, 10);
        char* ref = 0;  // rbp+0x588
        BSPointerHandleManagerInterface_GetSmartPointer(&data->crosshairRef, &ref);
        bool hostile;
        {
            Actor* actor = (Actor*)((ref && ((TESObjectREFR*)ref)->formType == 0x3e) ? ref : 0);
            hostile = actor && actor->IsInCombatWithActor(g_pPlayer) &&
                      !((actor->boolFlags >> 9) & 1);
        }
        unsigned kind = data->type;
        unsigned char isTalk = (kind == 3);  // rbp+0x570
        bool mounted = PlayerCharacter_GetActorDoingPlayerCommand((char*)g_pPlayer) != 0;
        GFxValue_SetNull(&a[0], ((!hostile || mounted) && data->show) ? 1 : 0);
        const char* txt;
        if (hostile && !mounted)
            txt = "";
        else
            txt = msgText((char*)data);
        GFxValue_SetString(&a[1], txt);
        GFxValue_SetNull(&a[2], ((!hostile || mounted) && kind != 3) ? 1 : 0);
        GFxValue_SetNull(&a[3], isTalk);
        GFxValue_SetNull(&a[4], PlayerCharacter_GetActorDoingPlayerCommand((char*)g_pPlayer) != 0);
        GFxValue_SetNull(&a[5], ((Struct_140933180_DAT_1420bac68*)Setting_bShowCrosshair_Interface)->unk08);
        if (ref && TESObjectREFR_CallObjectReference_00ed0(ref) >= 0) {
            float w = TESObjectREFR_GetWeight(ref);
            w = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(w), _mm_setzero_ps()));
            GFxValue_SetNumber(&a[6], w);
            struct {  // rbp-0x48, InventoryEntryData
                char* object;
                void* extraLists;
                int countDelta;
                int pad;
            } ied;
            InventoryEntryData_ctor(&ied, (char*)((TESObjectREFR*)ref)->data.objectReference, 0);
            if (&((TESObjectREFR*)ref)->extraList)
                ItemChange_AddExtraDataHead(&ied, (char*)&((TESObjectREFR*)ref)->extraList, true);
            GFxValue_SetNumber(&a[7], InventoryEntryData_GetValue(&ied));
            unsigned char ft = ((TESForm*)ied.object)->formType;
            if (ft == 0x1a) {
                GFxValue_SetNumber(&a[8], g_pPlayer->GetArmorValue((InventoryEntryData*)&ied));
                GFxValue_SetString(&a[9], ((Struct_140933180_DAT_1420aeee0*)Setting_sHUDArmorRating)->unk08);
            } else if (ft == 0x29 || ft == 0x2a) {
                GFxValue_SetNumber(&a[8], g_pPlayer->GetDamage((void**)&ied));
                GFxValue_SetString(&a[9], ((Struct_140933180_DAT_1420aeee0*)Setting_sHUDDamage)->unk08);
            } else {
                if (ft == 0x17 || ft == 0x2e) {
                    GFxValue_SetNumber(&a[7], InventoryEntryData_GetValue(&ied));
                    GFxValue_Clear(&a[8]);
                    GFxValue_Clear(&a[9]);
                }
                GFxValue_Clear(&a[8]);
                GFxValue_Clear(&a[9]);
            }
            InventoryEntryData_dtor(&ied);
        } else {
            GFxValue_Clear(&a[6]);
            GFxValue_Clear(&a[7]);
            GFxValue_Clear(&a[8]);
            GFxValue_Clear(&a[9]);
        }
        invoke((char*)this, "SetCrosshairTarget", a, 10);
        if (ref) {
            char* h = (char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)ref);
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)h)->_refCount) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
        arrDtor(a, 10);
        return 2;
    }
    case 4: {
        GFxValue a[2];  // rbp+0x230
        arrCtor(a, 2);
        GFxValue_SetNull(&a[0], (char)(unsigned char)data->show);
        GFxValue_SetString(&a[1], msgText((char*)data));
        invoke((char*)this, "SetLoadDoorInfo", a, 2);
        arrDtor(a, 2);
        return 2;
    }
    case 5: {
        GFxValue a[1];  // rbp+0xb8
        arrCtor(a, 1);
        GFxValue_SetString(&a[0], msgText((char*)data));
        invoke((char*)this, "ShowSubtitle", a, 1);
        arrDtor(a, 1);
        return 2;
    }
    case 6:
        invoke((char*)this, "HideSubtitle", 0, 0);
        return 2;
    case 7: {
        if (!isDO(this->root.type))
            return 2;
        GFxValue a[3];  // rbp+0x2f0
        arrCtor(a, 3);
        GFxValue_SetNumber(&a[0], (double)(unsigned long long)data->typeData);
        GFxValue_SetNull(&a[1], (char)(unsigned char)data->show);
        GFxValue_SetString(&a[2], msgText((char*)data));
        invoke((char*)this, "ShowArrowCount", a, 3);
        arrDtor(a, 3);
        return 2;
    }
    case 9: {
        GFxValue a[1];  // rbp+0xd0
        arrCtor(a, 1);
        GFxValue_SetNull(&a[0], (unsigned char)data->show == 0);
        invoke((char*)this, "SetSubtitlesEnabled", a, 1);
        arrDtor(a, 1);
        return 2;
    }
    case 0x17: {
        GFxValue a[2];  // rbp+0x260
        arrCtor(a, 2);
        GFxValue_SetString(&a[0], msgText((char*)data));
        GFxValue_SetNull(&a[1], (char)(unsigned char)data->show);
        invoke((char*)this, "ShowElements", a, 2);
        arrDtor(a, 2);
        return 2;
    }
    case 0x1b: {
        ControlMap* cm = ControlMap_pInstance;
        if (data->show) {
            cm->PushInputContext(0x11);
            HUDData_GenerateHUDMessage("Favor", 1);
        } else {
            cm->PopInputContext(0x11);
            HUDData_GenerateHUDMessage("Favor", 0);
        }
        return 2;
    }
    case 0x1c: {
        const char* lbl = data->show ? "Normal" : "Alert";
        GFxValue_ObjectInterface_GotoAndPlay_f5e50(this->root.objectInterface, (void*)this->root.value, lbl, 1);
        invoke((char*)this, "ValidateCrosshair", 0, 0);
        return 2;
    }
    case 0x1d: {
        GFxValue a[1];  // rbp+0xe8
        arrCtor(a, 1);
        GFxValue_SetString(&a[0], msgText((char*)data));
        invoke((char*)this, "SetLocationName", a, 1);
        arrDtor(a, 1);
        return 2;
    }
    case 0x1e: {
        GFxValue a[2];  // rbp+0x290
        arrCtor(a, 2);
        GFxValue_SetString(&a[0], msgText((char*)data));
        GFxValue_SetNull(&a[1], (char)(unsigned char)data->show);
        invoke((char*)this, "ShowTutorialHintText", a, 2);
        arrDtor(a, 2);
        return 2;
    }
    case 0x1f: {
        GFxValue v;  // rbp-0x30
        v.obj = 0;
        v.type = 2;
        *(unsigned char*)&v.value = *(unsigned char*)bCrosshairEnabled;
        invoke((char*)this, "SetCrosshairEnabled", &v, 1);
        gfxRelease(&v);
        return 2;
    }
    case 0x20: {
        if (!isDO(this->root.type))
            return 2;
        DisplayInfo info;  // rbp+0x340
        initDisplayInfo(&info);
        GFxValue_ObjectInterface_GetDisplayInfo(this->root.objectInterface, (void*)this->root.value, &info);
        ((Struct_140933180_raw*)info.raw)->setFlags |= 0x20;
        ((Struct_140933180_raw*)info.raw)->alpha = *(float*)fHUDOpacity * 100.0f;
        GFxValue_ObjectInterface_SetDisplayInfo(this->root.objectInterface, (void*)this->root.value, &info);
        return 2;
    }
    case 0x21: {
        char* fs = 0;  // rbp+0x580
        GFxValue v;  // rbp-0x90
        v.obj = 0;
        v.type = 0;
        if (sub_140992020(*(char**)g_pUserEvents + 0x38, &fs)) {
            char* s = fs;
            if ((v.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(v.obj, &v, v.value);
                v.obj = 0;
            }
            v.type = 4;
            v.value = s;
        }
        invoke((char*)this, "RefreshActivateButtonArt", &v, 1);
        if ((v.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(v.obj, &v, v.value);
            v.obj = 0;
        }
        BSFixedString_Release(&fs);
        return 2;
    }
    case 0x22: {
        GFxValue inst;  // rsp+0x58
        inst.obj = 0;
        inst.type = 0;
        if (GFxValue_ObjectInterface_GetMember(this->root.objectInterface, (void*)this->root.value, "MessagesInstance", &inst,
                                               isDO(this->root.type))) {
            GFxValue arr;  // rbp-0x78
            arr.obj = 0;
            arr.type = 0;
            if (GFxValue_ObjectInterface_GetMember(inst.obj, inst.value, "MessageArray", &arr, isDO(inst.type)))
                GFxValue_ObjectInterface_RemoveElements(arr.obj, arr.value, 0, -1);
            if (GFxValue_ObjectInterface_GetMember(inst.obj, inst.value, "ShownMessageArray", &arr, isDO(inst.type))) {
                unsigned n = GFxValue_ObjectInterface_GetArraySize(arr.obj, arr.value);
                GFxValue el;  // rbp-0x60
                el.obj = 0;
                el.type = 0;
                for (unsigned i = 0; i < n; ++i) {
                    if (GFxValue_ObjectInterface_GetElement(arr.obj, arr.value, i, &el)) {
                        DisplayInfo info;  // rbp+0x430
                        initDisplayInfo(&info);
                        GFxValue_ObjectInterface_GetDisplayInfo(el.obj, el.value, &info);
                        ((Struct_140933180_raw*)info.raw)->setFlags |= 0x40;
                        info.raw[0x30] = 0;
                        GFxValue_ObjectInterface_SetDisplayInfo(el.obj, el.value, &info);
                    }
                }
                if ((el.type >> 6) & 1)
                    GFxValue_ObjectInterface_ObjectRelease(el.obj, &el, el.value);
            }
            gfxRelease(&arr);
        }
        {
            GFxValue a[2];  // rbp+0x2c0
            arrCtor(a, 2);
            GFxValue_SetString(&a[0], "");
            GFxValue_SetNull(&a[1], 0);
            invoke((char*)this, "ShowTutorialHintText", a, 2);
            arrDtor(a, 2);
        }
        {
            unsigned saved = core1_tlsAllocTag;  // rbp+0x578
            core1_tlsAllocTag = 0x46;
            IUIMessageData* m = g_pUIMessageQueue->CreateUIMessageData((void**)(*(char**)g_pInterfaceStrings + 0x10));
            if (m) {
                ((Struct_140933180_x_2*)m)->unk40 = 0;
                ((Struct_140933180_x_2*)m)->unk44 = 0;
                ((Struct_140933180_x_2*)m)->messageType = 0x18;
                g_pUIMessageQueue->AddMessage(*(char**)g_pInterfaceStrings + 0xa0, 0, m);
            }
            core1_tlsAllocTag = saved;
        }
        GFxValue sub[1];  // rbp+0x100
        arrCtor(sub, 1);
        GFxValue_SetString(&sub[0], " ");
        invoke((char*)this, "ShowSubtitle", sub, 1);
        if (GFxValue_ObjectInterface_GetMember(this->root.objectInterface, (void*)this->root.value, "HUDModes", &inst,
                                               isDO(this->root.type)))
            GFxValue_ObjectInterface_RemoveElements(inst.obj, inst.value, 0, -1);
        HUDData_GenerateHUDMessage("All", 1);
        HUDMenu_SetFavorMode(PlayerCharacter_GetActorDoingPlayerCommand((char*)g_pPlayer) != 0);
        {
            char* pl = (char*)g_pPlayer;
            if (!((((PlayerCharacter*)pl)->boolFlags >> 1) & 1)) {
                BaseExtraList* rt = (BaseExtraList*)&((PlayerCharacter*)pl)->extraList;
                char* lock = (char*)&((ExtraDataList*)rt)->_lock;  // rbp+0x120
                BSReadWriteLock_LockForRead(lock);
                bool horse = BaseExtraList_HasExtra((char*)rt, 0xa9);
                if (lock)
                    BSReadWriteLock_UnlockForRead(lock);
                if (horse) {
                    HUDData_GenerateHUDMessage("HorseMode", 1);
                    unsigned f = g_pPlayer->actorState2.weaponState;
                    if ((f & 0xe0) >= 0x20 && (f & 0xe0) < 0xc0)
                        HUDData_GenerateHUDMessage("WarHorseMode", 1);
                }
            }
        }
        if (!(ControlMap_pInstance->enabledControls & 1))
            HUDData_GenerateHUDMessage("MovementDisabled", 1);
        // meter pointers are the HUDMenu health/stamina/magicka/shout members
        HUDMeter_SetPercent(this->health, 1);
        HUDMeter_SetPercent(this->magicka, 1);
        HUDMeter_SetPercent(this->stamina, 1);
        HUDMeter_SetPercent(this->shout, 1);
        UIMessageQueue_CreateAndQueueMessage_35cc0();
        if (this->objects.size) {
            for (char** it = (char**)*(char**)&this->objects.data;; ++it) {
                unsigned n = this->objects.size;
                if (!n || it == (char**)*(char**)&this->objects.data + n)
                    break;
                ((void (*)(char*))(*(HUDObject_vtbl**)(*it))->CleanUp)(*it);
            }
        }
        GFxValue b;  // rsp+0x40
        b.obj = 0;
        b.type = 2;
        *(unsigned char*)&b.value = *(unsigned char*)bCrosshairEnabled;
        invoke((char*)this, "SetCrosshairEnabled", &b, 1);
        if ((b.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(b.obj, &b, b.value);
            b.obj = 0;
        }
        b.type = 2;
        *(unsigned char*)&b.value = 1;
        invoke((char*)this, "SetSubtitlesEnabled", &b, 1);
        if (*(unsigned char*)g_HUDMenu_ProcessMessage_flag) {
            SendHUDMessage_ShowHUDMessage(*(const char**)sAutoSaving, 0, true);
            *(unsigned char*)g_HUDMenu_ProcessMessage_flag = 0;
        }
        if ((b.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(b.obj, &b, b.value);
            b.obj = 0;
        }
        arrDtor(sub, 1);
        gfxRelease(&inst);
        return 2;
    }
    case 0x23: {
        GFxValue a[3];  // rbp+0x50
        arrCtor(a, 3);
        GFxValue_SetNull(&a[0], *(int*)g_HUDMenu_int == 1);
        char* movie = (char*)this->uiMovie;
        ((GFxMovieView*)movie)->vtbl->CreateObject((GFxMovieView*)movie, (void*)&a[1], nullptr, nullptr, 0);
        static const char* const names[4] = {"aTemperatureLevel", "aColdPenaltyPercent", "aHungerPenaltyPercent",
                                             "aExhaustionPenaltyPercent"};
        char* const vals[4] = {g_HUDMenu_int_2, g_HUDMenu_int_3, g_HUDMenu_int_4, g_HUDMenu_int_5};
        for (int k = 0; k < 4; ++k) {
            GFxValue t;  // rbp-0x18 / +0 / +0x18 / +0x30
            double dv = *(int*)vals[k];
            t.obj = 0;
            t.type = 3;
            *(double*)&t.value = dv;
            GFxValue_ObjectInterface_SetMember(a[1].obj, a[1].value, names[k], &t, isDO(a[1].type));
            gfxRelease(&t);
        }
        GFxValue_SetNull(&a[2], (char)(unsigned char)data->show);
        invoke((char*)this, "ShowSurvivalElements", a, 3);
        arrDtor(a, 3);
        return 2;
    }
    default:
        break;
    }

forward:
    if (this->objects.size) {
        for (char** it = (char**)*(char**)&this->objects.data;; ++it) {
            unsigned n = this->objects.size;
            if (!n || it == (char**)*(char**)&this->objects.data + n)
                break;
            if (((unsigned char (*)(char*, char*))(*(HUDObject_vtbl**)(*it))->ProcessMessage)(*it, (char*)msg))
                break;
        }
    }
    return 2;
}

// sub_1409350b0  name: HUDMenu::ShowAutoLoadDoorText  // src: LE_MAP (?ShowAutoLoadDoorText@HUDMenu@@SAX_NPBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 5.5 above the next one)
// sub_1409350b0 -- queue a HUD message (kind 4) through the UI message queue DAT_1421a05c0: create the message data
// (sub_14116e1b0 with the type at DAT_1421a05c8 + 0x10), store `show` at +0x40 and set its text (+0x18, a BSString)
// to "<name> <DAT_1420abd38>" -- the other way round when the game language (sub_14159e110) is 8 -- or to "" when hidden,
// then post it (sub_1401b47f0, target DAT_1421a05c8 + 0xa0). Runs under allocation tag 0x46. The BSString assignment is
// BSString::Set (sub_14010d710), inlined in retail. An unwritten trap stub until 2026-11-12 (route.txt).
// static
long long HUDMenu::ShowAutoLoadDoorText(bool show /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    SKD_FN(1409350b0);
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS slot holding the current alloc tag)
    unsigned saved = *tag;  // src: GUESS (medium) (old tag, restored on exit)
    *tag = 0x46;
    long long result = (long long)(*(UIMessageQueue**)&g_pUIMessageQueue)->CreateUIMessageData((void**)(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudData));  // src: GUESS (medium) (queued result)
    HUDData* msg = (HUDData*)result;  // src: GUESS (medium) (new message data)
    if (msg) {
        msg->show = show;
        if (show) {
            char buf[0x110];  // src: GUESS (medium) (text scratch buffer)
            BSSysInfoSystemUtility* s = BSSysInfoSystemUtility_QInstance();  // src: GUESS (low) (settings object)
            // language 8 puts the name first
            if (Localization_ResolveLanguageId(s) == 8)
                crt_sprintf_s_18990(buf, 0x104, "%s %s", name, sTo);
            else
                crt_sprintf_s_18990(buf, 0x104, "%s %s", sTo, name);
            BSString_Set_0d710(&msg->text, buf, 0);
        } else {
            BSString_Set_0d710(&msg->text, str_Empty_19, 0);
        }
        msg->type = 4;  // kind 4 (type field is a TEnumSet; written as plain int)
        result = UIMessageQueue_AddMessage((*(UIMessageQueue**)&g_pUIMessageQueue), &(*(InterfaceStrings**)&g_pInterfaceStrings)->hudMenu, 0, msg);
    }
    *tag = saved;
    return result;
}

// sub_140935550  name: HUDMenu::PrepHudForHide  // src: LE_MAP (?PrepHudForHide@HUDMenu@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.5)
// Sets a TLS tag word to 0x46 around two allocate+init sequences; returns the second allocated object or null.
// static
HUDData* HUDMenu::PrepHudForHide() {
    SKD_FN(140935550);
    char* tlsBase = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (TLS block base from gs:[0x58])
    int* tagSlot = (int*)(tlsBase + 0x768);  // src: GUESS (medium) (TLS tag word pointer)
    TagScope guard(tagSlot);  // src: GUESS (high) (RAII restore of tag word)
    HUDData* result = (*(UIMessageQueue**)&g_pUIMessageQueue)->CreateUIMessageData((void**)(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudData));  // src: GUESS (medium) (allocated message object)
    if (result) {
        result->type = 0x19;  // type field at 0x10
        (*(UIMessageQueue**)&g_pUIMessageQueue)->AddMessage(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudMenu, 0, result);
        int savedTag = *tagSlot;  // src: GUESS (medium) (value read back from the tag word)
        (void)savedTag;
        *tagSlot = 0x46;
        HUDData* hudData = (*(UIMessageQueue**)&g_pUIMessageQueue)->CreateUIMessageData((void**)(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudData));  // src: GUESS (medium) (second allocated HUD message object)
        result = hudData;
        if (hudData) {
            hudData->type = 7;
            BSString_Set_0d710(&hudData->text, str_Empty_19, 0);
            hudData->typeData = 0;
            hudData->show = true;
            (*(UIMessageQueue**)&g_pUIMessageQueue)->AddMessage(&(*(InterfaceStrings**)&g_pInterfaceStrings)->hudMenu, 0, hudData);
        }
    }
    return result;
}
