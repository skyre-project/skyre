// FavoritesMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FavoritesMenu.h
#include "types/MenuControls.h"
#include "types/UserEvents.h"
#include "types/TESRace.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/UIMessageQueue.h"
#include "types/FavoritesMenu.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/IMenu.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/MouseMoveEvent.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/Character.h"
#include "types/InventoryChanges.h"
#include "types/BaseExtraList.h"
#include "types/BGSBipedObjectForm.h"
#include "types/AIProcess.h"
#include "types/_enums.h"
#include <stddef.h>
#include "types/ActorEquipManager.h"
#include "types/ExtraDataList.h"
#include "types/Struct_140926900.h"
#include "types/FxDelegateArgs.h"

namespace {
// Struct_Ref_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14092cb20_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14092cb20_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14092c8f0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092c8f0_info {
    unsigned char _pad_0[0x18];
    void* userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092c8f0_info) == 0x20, "Struct_14092c8f0_info layout");
}

namespace {
// Struct_14092c8f0_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092c8f0_payload {
    unsigned char _pad_0[0x10];
    int refHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14092c8f0_payload) == 0x20, "Struct_14092c8f0_payload layout");
}

namespace {
// Struct_14092cda0_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092cda0_params {
    unsigned char _pad_0[0x8];
    int deviceType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    float buttonValue;                        // 28  src: GUESS (medium)
    float heldSeconds;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092cda0_params) == 0x30, "Struct_14092cda0_params layout");
}

namespace {
// Struct_14092ce30_a_event: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092ce30_a_event {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14092ce30_a_event) == 0x30, "Struct_14092ce30_a_event layout");
}

namespace {
// Struct_14092c660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092c660_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char uiMovie[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FavoritesMenu)
    void* favoritesMenuVtbl;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x4];
    unsigned short unk3C;  // 3C
    unsigned char _pad_3E[0x2];
    unsigned char root[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FavoritesMenu)
    unsigned char favorites[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FavoritesMenu)
    unsigned char count[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14092c660_self) == 0x78, "Struct_14092c660_self layout");
}

namespace {
// Struct_14092e930_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092e930_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned char root[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FavoritesMenu)
    unsigned char favorites[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FavoritesMenu)
    unsigned char count[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14092e930_self) == 0x70, "Struct_14092e930_self layout");
}
struct MenuControls;

// Opaque_14092c8f0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092c8f0_form;

// Opaque_14092c8f0_formRes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092c8f0_formRes;

// Opaque_14092c8f0_formRes2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092c8f0_formRes2;

// Opaque_14092c8f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092c8f0_unused;

// Opaque_14092cd50_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092cd50_entry;

// Opaque_14092cda0_subobj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092cda0_subobj;

// Opaque_14092ce30_hitTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092ce30_hitTarget;
struct VObj;
extern "C" void IMenu_ctor(char* a);  // 14116ed40
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void MenuControls_RegisterHandler(void* a, char* b);  // 14095f4b0
struct GFxValue;
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p);  // 140cf6890
extern "C" char DAT_141975188[];
extern "C" char DAT_1419751d8[];
extern "C" char DAT_141975218[];
extern "C" char DAT_141975228[];
extern "C" char DAT_1418f4e60[];
extern "C" char DAT_14196f460[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MenuControls* DAT_1431dfd78;
namespace {
struct Hold {
    void* p;
    int flags;
    void* q;
    ~Hold() {
        if ((flags & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p, (GFxValue*)&p, (int*)q);
            p = 0;
        }
    }
};
}
struct Provider;
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void MagicFavorites_ValidateFavorites(void* a);  // 1409513d0
extern "C" bool FavoritesMenu_RefreshFavoriteItems(char* self);  // 14092d920
extern "C" void FavoritesMenu_SelectLastItem(char* self);  // 14092dc10
extern "C" void FavoritesMenu_UseSelectedItem(char* self, void* arg);  // 14092df60
extern "C" int IMenu_ProcessMessage(IMenu* self, char*);  // 14116ede0
extern "C" void ctor_140575550(void*);
extern "C" void dtor_140575960(void*);
extern "C" char DAT_14196f560[];
extern "C" char str_141975248[];
extern "C" void* DAT_143223e50;
extern "C" void* DAT_143256400;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UserEvents* DAT_1432048d0;
extern "C" int DAT_143230774;
namespace {
struct RArgs {
    void* vt;
    char buf[0x18];
    int n;
    RArgs() {
        vt = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(buf, 0x18, 1, ctor_140575550, dtor_140575960);
        n = 1;
    }
    ~RArgs() {
        CRT_EHVectorDestructorIterator(buf, 0x18, 1, dtor_140575960);
    }
};
}
extern "C" bool sub_14060e990(int);
extern "C" unsigned char GetUserEventIndex(void*);  // 14092cef0
extern "C" void FavoritesMenu_AssignHotkey(void* self, unsigned char hotkey);  // 14092e110
extern "C" char DAT_1420bac00[];
extern "C" void Menu_SendUserEvent(void* p, bool b);  // 14098e7b0
extern "C" char DAT_1418f02e0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void FavoritesMenu_CleanupFavorites(void* self);  // 14092d7a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void FavoritesMenu_FadeDone();  // 14092cc30
extern "C" void PlayMenuAcceptSound();  // 140991e00
extern "C" void FavoritesMenu_ItemSelect();  // 14092ccd0
extern "C" char DAT_141974a38[];
extern "C" char str_14184ce08[];
extern "C" char str_14196f4c0[];
namespace {
struct Ref {
    unsigned long long ptr;  // src: GUESS (medium) tagged pointer to a refcounted string
    Ref(const char* s) { GString_ctor_fc860(&ptr, s); }
    ~Ref() {
        // Drop one reference; free through the global's vtable when it was the last one.
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_Ref_xFFFFFFFFFFFFFFFCull*)(ptr & 0xFFFFFFFFFFFFFFFCull))->unk08[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(ptr & 0xFFFFFFFFFFFFFFFCull));
    }
};
}
namespace {
// Struct_14092d0d0_boundForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092d0d0_boundForm {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_14092d0d0_boundForm) == 0x1B, "Struct_14092d0d0_boundForm layout");
}
namespace {
struct Owner;
typedef long long ll;
}
extern "C" char* DAT_1431a42f8;
extern "C" unsigned char ExtraDataList_GetHotkeyIndex(ExtraDataList* self);  // 140163960
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void* InventoryEntryData_GetFavoriteExtraList(char* self);  // 140228c60
extern "C" BaseExtraList* InventoryEntryData_GetWornExtra(char* s, char flag);  // 140228e10
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void** TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" void ActorEquipManager_EquipSpell(void* a, void* b, void* c, long long d);  // 1406dc4f0
extern "C" void ActorEquipManager_EquipShout(void* a, void* b, void* c);  // 1406dc5d0
extern "C" void ActorEquipManager_ToggleEquipItem(char* self, long long a2, long long* ev, long long a4, bool a5);  // 1406dd100
extern "C" void sub_1407416b0(char* self);
extern "C" unsigned long long sub_1409512c0(char* a, char* b);
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
namespace {
struct Owner_14092d7a0;
struct VObj_14092d7a0;
}
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, void* o, unsigned int start, int count);  // 140cf6f40
// 1415a743c
namespace {
struct ItemNode {
    char pad[0x18];
    __forceinline ~ItemNode() {
        ((void (*)(void* self))InventoryEntryData_dtor)(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, s);
    }
};

struct GFxVal {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    void* value;

    __forceinline GFxVal() : pInterface(0), type(0) {}
    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pInterface, this, value);
            pInterface = 0;
        }
    }
    __forceinline bool IsDisplayObject() const {
        return (type & 0x8F) == 8;
    }
    __forceinline bool IsArray() const {
        return (type & 0x8F) == 7;
    }
    __forceinline bool GetMember(const char* name, GFxVal* pval) const {
        return ((bool (*)(void* ctx, void* obj, const void* x, void* var, bool flag))GFxValue_ObjectInterface_GetMember)(pInterface, value, name, pval, IsDisplayObject());
    }
    __forceinline void ClearElements() {
        if (IsArray()) {
            GFxValue_ObjectInterface_RemoveElements(pInterface, value, 0, -1);
        }
    }
};

struct Elem {
    void* a;
    ItemNode* node;
};

struct Holder {
    char pad0[0x40];
    GFxVal root;
    Elem* data;                         // +0x58 BSTArray {data, cap, pad, size}
    unsigned int cap;                   // +0x60
    unsigned int pad64;
    unsigned int size;  // +0x68 (retail: cmp [rcx+0x68], mov dword [rbp+0x68],0)
};
static_assert(__builtin_offsetof(Holder, size) == 0x68, "Holder layout");
}
namespace {
// Struct_14092cc30_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092cc30_owner {
    unsigned char _pad_0[0x58];
    char* entries;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int entryCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14092cc30_owner) == 0x70, "Struct_14092cc30_owner layout");
}
extern "C" unsigned DAT_143256408;
namespace {
// Struct_14092ccd0_arg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092ccd0_arg {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    double selection;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14092ccd0_arg) == 0x18, "Struct_14092ccd0_arg layout");
}
namespace {
// Struct_14092ccd0_callbackData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092ccd0_callbackData {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* args;                        // 28  src: GUESS (medium)
    unsigned int argCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14092ccd0_callbackData) == 0x38, "Struct_14092ccd0_callbackData layout");
}
// 14092df60
namespace {

typedef long long (*GetterFn)();

}

namespace {
// Struct_14092cda0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092cda0_self {
    unsigned char _pad_0[0x40];
    unsigned char flagOld;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14092cda0_self) == 0x41, "Struct_14092cda0_self layout");
}

// sub_14092c660  name: FavoritesMenu::FavoritesMenu  // src: LE_MAP (??0FavoritesMenu@@QAE@XZ, matched by unique string "bPCControlsReady")
// locals: src: GUESS (confidence: medium) (named from their use)
// FavoritesMenu constructor: sets vtables/fields, creates the MenuHolder movie refs, and caches UI flags.
FavoritesMenu* FavoritesMenu::Construct() {
    SKD_FN(14092c660);
    Struct_14092c660_self* self /* src: GUESS (medium) */ = (Struct_14092c660_self*)this;
    IMenu_ctor((char*)self);  // src: GUESS (low)
    this->MenuEventHandler::_refCount = 0;
    self->unk3C = 0;
    self->vtbl = FavoritesMenu_vftable;
    self->favoritesMenuVtbl = FavoritesMenu_vftable_MenuEventHandler;
    this->root.objectInterface = 0;
    this->root.type = 0;
    BSTArrayHeapAllocator_ctor((char*)&self->favorites);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&self->count);  // src: GUESS (low)
    self->unk70 = 0;
    this->menuFlags = 0xa401;
    BSScaleformManager_pInstance->LoadMovie((IMenu*)self, (void**)&self->uiMovie, str_FavoritesMenu, 2, 0.0f);  // src: GUESS (low)
    this->inputContext = 6;
    Hold menuHolder;  // src: GUESS (low)
    Hold controlsFlag;  // src: GUESS (low)
    menuHolder.p = 0;
    menuHolder.flags = 0;
    controlsFlag.p = 0;
    controlsFlag.flags = 0;
    void* obj = this->uiMovie;  // src: GUESS (low)
    (*(void (**)(void*, Hold*, const char*))(*(char**)obj + 0x88))(obj, &menuHolder, str_MenuHolder);
    GFxValue_ObjectInterface_GetMember((void**)menuHolder.p, (VObj*)menuHolder.q, str_MenuMc, (char*)&self->root,  // src: GUESS (low)
                                       (unsigned char)(menuHolder.flags & 0x8f) == 8);
    if (GFxValue_ObjectInterface_GetMember((void**)this->root.objectInterface, (VObj*)this->root.value, str_bPCControlsReady,  // src: GUESS (low)
                                           (char*)&controlsFlag, (unsigned char)((int)this->root.type & 0x8f) == 8)) {
        *(unsigned char*)&this->pcControlsReady = 1;
    }
    TESRace* playerRace = g_pPlayer->race;  // src: GUESS (medium) (compared against race form 0x15a)
    *(unsigned char*)&this->isVampire = (playerRace == BGSDefaultObjectManager_GetDefaultObject(0x15a));  // src: GUESS (low)
    MenuControls_RegisterHandler(g_pMenuControls, (char*)&self->favoritesMenuVtbl);  // src: GUESS (low)
    return (FavoritesMenu*)self;  // src: GUESS (low)
}

// sub_14092c8f0  name: FavoritesMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_14092c8f0: event dispatch (types 1/7/8) for a UI handler; returns 1 or 0, default forwards to sub_14116ede0.
int FavoritesMenu::ProcessMessage_14092c8f0(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(14092c8f0);
    IMenu* const self_ = this;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    switch (message->type) {
    case 1:
        MagicFavorites_ValidateFavorites(g_pMagicFavorites);
        if (FavoritesMenu_RefreshFavoriteItems((char*)this)) {
            if (g_FavoritesMenu_ptr) {
                FavoritesMenu_SelectLastItem((char*)this);
                return 0;
            }
        } else {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, 3, nullptr);
            return 1;
        }
        break;
    case 7:
        if (!this->isRefreshPending) {
            Struct_14092c8f0_info* info = (Struct_14092c8f0_info*)*(char**)&message->data;  // src: GUESS (low)
            if (info) {
                UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
                if (this->isVampire) {
                    Opaque_14092c8f0_form* formA = (Opaque_14092c8f0_form*)info->userEvent;  // src: GUESS (low)
                    if (formA == (void*)globals->leftAttack.data || formA == (void*)globals->rightAttack.data) {
                        FavoritesMenu_UseSelectedItem((char*)this, nullptr);
                        return 0;
                    }
                }
                Opaque_14092c8f0_form* form = (Opaque_14092c8f0_form*)info->userEvent;  // src: GUESS (low)
                if (form == (void*)globals->leftAttack.data) {
                    Opaque_14092c8f0_formRes* formRes = (Opaque_14092c8f0_formRes*)BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
                    FavoritesMenu_UseSelectedItem((char*)this, formRes);
                    return 0;
                }
                if (form == (void*)globals->rightAttack.data) {
                    Opaque_14092c8f0_formRes2* formRes2 = (Opaque_14092c8f0_formRes2*)BGSEquipSlot_GetRightHandSlot();  // src: GUESS (low)
                    FavoritesMenu_UseSelectedItem((char*)this, formRes2);
                    return 0;
                }
            }
        }
        break;
    case 8: {
        Struct_14092c8f0_payload* payload = (Struct_14092c8f0_payload*)*(char**)&message->data;  // src: GUESS (medium)
        if (payload && payload->refHandle == hPlayer && !payload->unk18 && !FavoritesMenu_RefreshFavoriteItems((char*)this)) {
            Opaque_14092c8f0_unused* unused;  // src: GUESS (low)
            RArgs ra;  // src: GUESS (low)
            FxValue_AssignAndInvokeCall(self_->uiMovie, str_StartFadeOut, (Provider*)&ra.vt, unused);
            return 0;
        }
        break;
    }
    default:
        return IMenu_ProcessMessage(self_, (char*)message);
    }
    return result;
}

// sub_14092cd50  name: FavoritesMenu::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_14092cd50: if !sub_14060e990(1), query a2 via vtbl+0x10 and return (sub_14092cef0(result) != 0xFF).
bool FavoritesMenu::CanProcess(void* event /* src: GUESS (medium) */) {
    SKD_FN(14092cd50);
    FavoritesMenu* menu /* src: GUESS (low) */ = this;
    bool handled = false;  // src: GUESS (medium) (stays false unless the entry check passes)
    if (!sub_14060e990(1)) {
        // Vtable slot 2 on the event yields the entry this check is made against.
        Opaque_14092cd50_entry* entry = (Opaque_14092cd50_entry*)((InputEvent*)event)->QUserEvent();  // src: GUESS (medium) [retyped vcall InputEvent: GUESS (confidence: medium), read off the code]
        if (GetUserEventIndex(entry) != 0xFF)
            return true;
    }
    return handled;  // src: GUESS (low)
}

// sub_14092cda0  name: FavoritesMenu::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// sub_14092cda0: conditional flag update on this+0x40 from float fields of a2; returns the original flag.
unsigned int FavoritesMenu::ProcessButton(char* params /* src: GUESS (medium) */) {
    SKD_FN(14092cda0);
    Struct_14092cda0_self* self /* src: GUESS (medium) */ = (Struct_14092cda0_self*)this;
    unsigned char flagOld = self->flagOld;  // src: GUESS (medium) original flag, returned unchanged
    if (!flagOld) {
        if (((Struct_14092cda0_params*)params)->buttonValue == 0.0f)
            goto L6;
        if (((Struct_14092cda0_params*)params)->deviceType != 2) {
            if (((Struct_14092cda0_params*)params)->heldSeconds != 0.0f)
                goto L5;
            goto L9;
        }
        if (*(float*)fHotKeyDelay_Controls <= ((Struct_14092cda0_params*)params)->heldSeconds)
            goto L9;
    }
L5:
    if (((Struct_14092cda0_params*)params)->buttonValue != 0.0f)
        return (unsigned int)(unsigned char)(flagOld);
L6:
    if (0.0f > ((Struct_14092cda0_params*)params)->heldSeconds)
        return (unsigned int)(unsigned char)(flagOld);
    self->flagOld = 0;
    return (unsigned int)(unsigned char)(flagOld);
L9: {
    Opaque_14092cda0_subobj* subobj = (Opaque_14092cda0_subobj*)(*(void* (**)(void*))(*(char**)params + 0x10))(params);  // src: GUESS (low) sub-object from vtable slot 2
    unsigned char subFlag = GetUserEventIndex(subobj);  // src: GUESS (low) value returned by sub-object query
    FavoritesMenu_AssignHotkey((char*)self - 0x30, subFlag);
    self->flagOld = 1;
    return (unsigned int)(unsigned char)(flagOld);
}
}

// sub_14092ce30  name: FavoritesMenu::ProcessKinect  // src: COMMONLIB (by vtable slot, confidence: medium: slot 0x4 of MenuEventHandler; CommonLib's name; its number is 0x2: this build has two more slots here, the order follows from the event types the functions read)
// sub_14092ce30: vcall a2+0x10 -> sub_14092cef0 -> sub_14092e110(a1-0x30,r); sub_14098e7b0(a2+0x28,true); return 1
char FavoritesMenu::ProcessKinect_14092ce30(void* a_event /* src: GUESS (high) */) {
    SKD_FN(14092ce30);
    FavoritesMenu* self /* src: GUESS (medium) */ = this;
    Opaque_14092ce30_hitTarget* hitTarget = (Opaque_14092ce30_hitTarget*)((void* (*)(void*))(*(const MouseMoveEvent_vtbl**)a_event)->QUserEvent)(a_event);  // src: GUESS (low)
    unsigned char isFavorite = GetUserEventIndex(hitTarget);  // src: GUESS (low)
    FavoritesMenu_AssignHotkey((char*)self - 0x30, isFavorite);
    Menu_SendUserEvent(((Struct_14092ce30_a_event*)a_event)->unk28, true);
    return 1;
}

// sub_14092e930  name: FavoritesMenu::~FavoritesMenu  // src: COMMONLIB (vtable slot 0x0: ~FavoritesMenu() override)
// FavoritesMenu teardown: resets vtables, frees owned members, then optionally frees self by flags.
FavoritesMenu* FavoritesMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14092e930);
    Struct_14092e930_self* self /* src: GUESS (high) */ = (Struct_14092e930_self*)this;
    try {
        self->vtbl = FavoritesMenu_vftable;
        self->unk30 = FavoritesMenu_vftable_MenuEventHandler;
        g_pMenuControls->UnregisterHandler((MenuEventHandler*)&self->unk30);
        FavoritesMenu_CleanupFavorites(self);
        if (this->favorites.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->favorites);
            this->favorites.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
        BSTArrayHeapAllocator_dtor(&self->favorites);
        // bit 6 of the flags word at +0x48 marks an owned GFx value to release
        if (((unsigned char)(this->root.type >> 6) & 1)) {
            GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (GFxValue*)&self->root, (int*)this->root.value);
            this->root.objectInterface = 0;
        }
        self->unk30 = MenuEventHandler_vftable;
        IMenu_dtor_6ed80((void**)self);
        if (flags & 1) {
            if (flags & 4) {
                crt_global_delete(self, 0x78);
            } else {
                GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
                obj->vtbl->Free(obj, self);
            }
        }
    } catch (...) {
        throw;
    }
    return (FavoritesMenu*)self;
}

// sub_14092cb20  name: FavoritesMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_14092cb20: three acquire-via-vcall / release-ref sequences on processor; returns last vcall result.
long long FavoritesMenu::Accept_14092cb20(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */) {
    SKD_FN(14092cb20);
    long long ret;  // src: GUESS (medium) last vcall result
    {
        // Callback target is FavoritesMenu::SelectFavoriteEntry (sub_14092cc30).
        Ref first(str_FadeDone);  // src: GUESS (low)
        processor->Process(&first.ptr, (void*)FavoritesMenu_FadeDone);
    }
    {
        Ref second(str_PlaySound);  // src: GUESS (low)
        processor->Process(&second.ptr, (void*)PlayMenuAcceptSound);
    }
    unsigned long long last;  // src: GUESS (medium) string handle kept alive for the final call
    GString_ctor_fc860(&last, str_ItemSelect);
    // Final callback is FavoritesMenu::OnSelectionChanged (sub_14092ccd0).
    ret = ((long long (*)(void*, unsigned long long*, void (*)()))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)processor)->Process)(processor, &last, FavoritesMenu_ItemSelect);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_14092cb20_xFFFFFFFFFFFFFFFCull*)(last & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(last & 0xFFFFFFFFFFFFFFFCull));
    return ret;  // src: GUESS (low)
}

// sub_14092d0d0  name: FavoritesMenu::UseHotkeyItem  // src: LE_MAP (?UseHotkeyItem@FavoritesMenu@@SAXD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 4.9)
// sub_14092d0d0: equips or toggles a favorited spell, shout, or inventory item bound to a hotkey slot.
// static
bool FavoritesMenu::UseHotkeyItem(unsigned char hotkeySlot /* src: GUESS (medium) */, long long equipSlot /* src: GUESS (medium) */) {
    SKD_FN(14092d0d0);
    // Hotkey slot already holds a bound item: act on that item directly.
    if (sub_1409512c0((*(char**)&g_pMagicFavorites), (char*)(uintptr_t)hotkeySlot)) {
        ((void (*)(char* a))MagicFavorites_ValidateFavorites)((*(char**)&g_pMagicFavorites));
        Struct_14092d0d0_boundForm* boundForm = (Struct_14092d0d0_boundForm*)sub_1409512c0((*(char**)&g_pMagicFavorites), (char*)(uintptr_t)hotkeySlot);  // src: GUESS (medium)
        if (boundForm) {
            unsigned char formType = boundForm->formType;  // src: GUESS (high)
            if (formType == 0x16) {
                if (equipSlot) {
                    ActorEquipManager_EquipSpell(ActorEquipManager_pInstance, (*(char**)&g_pPlayer), boundForm, equipSlot);
                    UIUtils_PlayMenuSound_920a0("UIFavorite");
                    return true;
                }
                Character* player = (Character*)(*(char**)&g_pPlayer);  // src: GUESS (medium) [retyped player -> Character: GUESS (confidence: medium), read off the code]
                if ((unsigned long long)player->selectedSpells[0] != (unsigned long long)boundForm) {
                    ActorEquipManager* eqMan = (ActorEquipManager*)ActorEquipManager_pInstance;  // src: GUESS (medium)
                    long long slot = ((long long (*)())BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (medium)
                    ActorEquipManager_EquipSpell(eqMan, player, boundForm, slot);
                    UIUtils_PlayMenuSound_920a0("UIFavorite");
                    return true;
                }
                if ((unsigned long long)player->selectedSpells[1] != (unsigned long long)boundForm) {
                    ActorEquipManager* eqMan = (ActorEquipManager*)ActorEquipManager_pInstance;  // src: GUESS (medium)
                    long long slot = ((long long (*)())BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (medium)
                    ActorEquipManager_EquipSpell(eqMan, player, boundForm, slot);
                    UIUtils_PlayMenuSound_920a0("UIFavorite");
                    return true;
                }
            } else if (formType == 0x77) {
                if (Actor_GetEquippedShout((*(char**)&g_pPlayer)) != (unsigned long long)boundForm && !Actor_GetCurrentVoiceState((*(char**)&g_pPlayer))) {
                    ActorEquipManager_EquipShout(ActorEquipManager_pInstance, (*(char**)&g_pPlayer), boundForm);
                    UIUtils_PlayMenuSound_920a0("UIFavorite");
                    return true;
                }
            }
        }
        return false;
    }

    // Otherwise scan the favorites list for an entry that matches this hotkey slot.
    InventoryChanges* favoriteList = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((*(char**)&g_pPlayer));  // src: GUESS (medium)
    bool handled = false;  // src: GUESS (medium)
    ll* entry = favoriteList->GetInventoryItemAt(0);  // src: GUESS (medium)
    unsigned int nextIndex = 1;  // src: GUESS (medium)
    if (!entry)
        return false;

    do {
        if (handled)
            break;
        if (InventoryEntryData_GetFavoriteExtraList((char*)entry)) {
            BaseExtraList* leftHand = InventoryEntryData_GetWornExtra((char*)entry, 1);  // src: GUESS (low)
            BaseExtraList* rightHand = InventoryEntryData_GetWornExtra((char*)entry, 0);  // src: GUESS (low)
            ExtraDataList* boundForm = (ExtraDataList*)InventoryEntryData_GetFavoriteExtraList((char*)entry);  // src: GUESS (low)
            if (ExtraDataList_GetHotkeyIndex(boundForm) == hotkeySlot && (!leftHand || !rightHand)) {
                long long equipArg = equipSlot;  // src: GUESS (low)
                if (!equipSlot && (leftHand || rightHand) && (int)InventoryEntryData_GetCountDelta((char*)entry) > 1 && *entry && *(unsigned char*)(*entry + 0x1A) == 0x29) {
                    equipArg = leftHand ? ((long long (*)())BGSEquipSlot_GetRightHandSlot)() : ((long long (*)())BGSEquipSlot_GetLeftHandSlot)();
                }
                ActorEquipManager_ToggleEquipItem(ActorEquipManager_pInstance, (long long)(*(char**)&g_pPlayer), entry, equipArg, true);
                Character* player = (Character*)(*(char**)&g_pPlayer);  // src: GUESS (medium)
                AIProcess* actorModel = player->currentProcess;  // src: GUESS (low)
                if (actorModel) {
                    actorModel->Update3DModel_Impl((long long*)player);
                    TESForm* entryForm = (TESForm*)(*entry);  // src: GUESS (medium)
                    if (entryForm->formType == FormType::kArmor) {
                        unsigned int armorSlot = TESObjectREFR_GetRaceShieldBipedObject((*(char**)&g_pPlayer));  // src: GUESS (low)
                        BGSBipedObjectForm* armorData = entryForm->GetBipedModel();  // src: GUESS (low)
                        if (armorData->FillsBipedSlot(armorSlot))
                            sub_1407416b0((*(char**)&g_pPlayer));
                    }
                }
                handled = true;
            }
        }
        if (entry) {
            InventoryEntryData_dtor((Owner*)entry);
            operator_delete_sized(entry, 0x18);
        }
        entry = favoriteList->GetInventoryItemAt(nextIndex++);
    } while (entry);

    if (!handled)
        return false;

    UIUtils_PlayMenuSound_920a0("UIFavorite");
    return true;
}

// sub_14092d7a0  name: FavoritesMenu::CleanupFavorites  // src: LE_MAP (?CleanupFavorites@FavoritesMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 9.0)
// sub_14092d7a0: clears entry array and GFxValue ItemList.entryList
void FavoritesMenu::CleanupFavorites() {
    SKD_FN(14092d7a0);
    Holder* self = (Holder*)this;
    Elem* cur = self->size ? self->data : 0;
    for (; cur != (self->size ? self->data + self->size : 0); ++cur) {
        ItemNode* node = cur->node;
        if (node) {
            delete node;
        }
    }
    if (self->data) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->data);
        self->size = 0;
    }
    GFxVal itemList;
    GFxVal entryList;
    self->root.GetMember("ItemList", &itemList);
    itemList.GetMember("entryList", &entryList);
    entryList.ClearElements();
}

// sub_14092cc30  name: FavoritesMenu::FadeDone  // src: EXE (FxDelegate callback "FadeDone" registered by sub_14092cb20, vtable slot of that class)
// sub_14092cc30: if a1->+0x18 set, call sub_1401b47f0 and latch table entry at a1->+0x28 into globals.
void FavoritesMenu::FadeDone() {
    SKD_FN(14092cc30);
    FxDelegateArgs* self /* src: GUESS (high) */ = (FxDelegateArgs*)this;
    Struct_14092cc30_owner* owner = (Struct_14092cc30_owner*)*(char**)&self->_handler;  // src: GUESS (medium) object at +0x18, has table at +0x58 and count at +0x68
    if (owner) {
        // UIMessageQueue::AddMessage
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->favoritesMenu, 3, 0);
        if (self->_numArgs == 1) {
            Struct_140926900* formData = (Struct_140926900*)*(char**)&self->_args;  // src: GUESS (medium) entry pointer taken from +0x28
            if ((unsigned char)(formData->valueType & 0x8f) == 3) {
                double value = formData->numberValue;  // src: GUESS (medium) double payload at +0x10
                long long result = 0;  // src: GUESS (low) table element value
                unsigned index = (unsigned)(long long)value;  // src: GUESS (medium) truncated index
                if (!(value >= 0.0))
                    index = 0;  // clamp negative index to 0
                g_FavoritesMenu_int = index;
                if (owner->entryCount > index)
                    result = ((long long*)(owner->entries))[2 * index];
                g_FavoritesMenu_ptr = (void*)result;
            }
        }
    }
}

// sub_14092ccd0  name: FavoritesMenu::ItemSelect  // src: EXE (FxDelegate callback "ItemSelect" registered by sub_14092cb20, vtable slot of that class)
// sub_14092ccd0: Scaleform callback forwarding 0.0/1.0 selection to sub_14092df60
void FavoritesMenu::ItemSelect() {
    SKD_FN(14092ccd0);
    Struct_14092ccd0_callbackData* callbackData /* src: GUESS (medium) */ = (Struct_14092ccd0_callbackData*)this;
    // Argument list at +0x28 with count at +0x30; first argument must be a 0.0/1.0 value.
    if (callbackData->argCount > 0) {
        Struct_14092ccd0_arg* arg = (Struct_14092ccd0_arg*)callbackData->args;  // src: GUESS (medium)
        if ((arg->valueType & 0x8F) == 3) {
            double selection = arg->selection;  // src: GUESS (medium)
            if (selection == 0.0) {
                FavoritesMenu* self = (FavoritesMenu*)callbackData->menu;  // src: GUESS (medium) [retyped self -> FavoritesMenu: GUESS (confidence: medium), read off the code]
                long long getterResult = ((GetterFn)BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
                ((long long (*)(FavoritesMenu* menuObj /* src: GUESS (low) */, long long value /* src: GUESS (low) */))FavoritesMenu_UseSelectedItem)(self, getterResult);
            } else if (selection == 1.0) {
                FavoritesMenu* self = (FavoritesMenu*)callbackData->menu;  // src: GUESS (medium)
                long long getterResult = ((GetterFn)BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
                ((long long (*)(FavoritesMenu* menuObj /* src: GUESS (low) */, long long value /* src: GUESS (low) */))FavoritesMenu_UseSelectedItem)(self, getterResult);
            }
            return;
        }
    }
    // Fallback: no valid selection argument, forward a zero value.
    ((long long (*)(FavoritesMenu* menuObj /* src: GUESS (low) */, long long value /* src: GUESS (low) */))FavoritesMenu_UseSelectedItem)((FavoritesMenu*)callbackData->menu, 0);
}
