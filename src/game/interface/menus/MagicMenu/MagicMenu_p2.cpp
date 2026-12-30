// MagicMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MagicMenu.cpp.
#include "types/MagicMenu.h"
#include "types/MagicItemList.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "types/FxDelegateArgs.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "types/Struct_140953010.h"
#include "types/ActorValueOwner.h"
#include "types/TESShout.h"
#include "skd_ints.h"
#include "types/MagicFavoriteEntry.h"
#include "global_names.h"  // global names
#include "types/Inventory3DManager.h"
#include "types/TESForm.h"

namespace {
// Struct_1409542f0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409542f0_v3 {
    unsigned char _pad_0[0xA8];
    char* spellData;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409542f0_v3) == 0xB0, "Struct_1409542f0_v3 layout");
}

namespace {
// Struct_1409542f0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409542f0_DAT_143230778 {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409542f0_DAT_143230778) == 0xA8, "Struct_1409542f0_DAT_143230778 layout");
}

// Opaque_140954220_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140954220_unusedArg;

// Opaque_1409542f0_v17: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409542f0_v17;

namespace {
// Struct_1409542f0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409542f0_v6 {
    unsigned char _pad_0[0x10];
    void* spells;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int spellCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1409542f0_v6) == 0x28, "Struct_1409542f0_v6 layout");
}
struct Provider;
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void InventoryMenu_PopulatePlayerStats(void* p);  // 140966d10
extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" char DAT_14196f5d8[];
extern "C" char DAT_14196f600[];
namespace {
struct Arr2 {
    // one record {vtable, values, index}; kept as a single object so the provider sees a contiguous array
    void* vt;
    unsigned long long v[6];
    unsigned idx;
    Arr2() {
        vt = FxResponseArgs_1_vftable;
        EHVectorConstructorIterator(v, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
    }
    ~Arr2() { CRT_EHVectorDestructorIterator(v, 0x18, 2, GFxValue_Release); }
};
}
extern "C" char DAT_14197a8f0[];
extern "C" char DAT_14196f560[];
extern "C" char DAT_14196f638[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void MagicItemList_Clear(void* p);  // 140956980
extern "C" void MagicItemData_Create(void* a, SpellItem* b, unsigned* out);  // 1409567f0
extern "C" void MagicMenuAddActiveEffectVisitor_ctor(void* out, void* a, void* b);  // 1409555c0
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
extern "C" void sub_140957720(void* p);
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" unsigned QuickSortPartition_54a20(void* list, void* key, unsigned start, unsigned end);  // 140954a20
extern "C" void ArrayQuickSortRecursive_54b80(void* list, void* key, unsigned start, unsigned end);  // 140954b80
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" void BSTHashMap_dtor(void* p);  // 1409558d0
extern "C" void BSTHashMap_dtor_55990(void* p);  // 140955990
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
namespace {
struct PtrGuard {
    void** p;
    ~PtrGuard() { FreeBlockAndNull(p); }
};
}
struct FxDelegateArgs;
struct GFxMovieView;
struct GFxValue;
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct MemoryManager;
struct VObj;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void ItemCard_SetForm(void* self, void* a2);  // 140948740
extern "C" void ItemCard_ExpandSurvivalTags(void* textOut);  // 140949980
extern "C" long long MagicItemList_GetSelectedItem(void* menuList);  // 140956c10
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const void* x, void* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxMovieView_CreateString(GFxMovieView* view, void* value, const char* text);  // 14116f100
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs* self, void* fxResponseArgs);  // 14117a8a0
extern "C" void* vtbl_14196f5d8[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct GFxVal {
    void* unk0;
    uint32_t type;
    uint32_t pad;
    int* data;

    __forceinline GFxVal() : unk0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(unk0, this, data);
            unk0 = nullptr;
        }
    }

    __forceinline bool GetMember(const char* name, GFxVal* pval) {
        return GFxValue_ObjectInterface_GetMember(unk0, data, name, pval, (type & 0x8F) == 8);
    }

    __forceinline bool SetMember(const char* name, const GFxVal* val) {
        return GFxValue_ObjectInterface_SetMember(unk0, data, name, (void*)val, (type & 0x8F) == 8);
    }
};

struct GFxValItem {
    long long d[3];
    __forceinline GFxValItem() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }
    __forceinline ~GFxValItem() {
        ((unsigned int (*)(GFxValue* a1))GFxValue_Release)((GFxValue*)this);
    }
};

struct FxResponseArgs1 {
    void* vtbl;
    GFxValItem values[2];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs1() {
        vtbl = vtbl_14196f5d8;
        index = 1;
    }
    __forceinline ~FxResponseArgs1() {}

    __forceinline void Add(GFxVal* v) {
        if (index <= 1) {
            ((long long* (*)(void* a, void* b))GFxValue_assign)(&values[index++], v);
        }
    }
};

struct BSStringGuard {
    BSStr s;
    __forceinline BSStringGuard(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~BSStringGuard() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct SubObj {
    void* pad0;
    void* pad8;
    void* unk10;
    void* pad18;
    void* pad20;
    void* pad28;
    char* unk30;
    GFxVal* unk38;
};

struct EntryObj {
    void* pad0;
    const char* str;
    uint16_t len;
    uint16_t cap;
    uint32_t pad14;
    char* form;
    GFxVal val;
};

}
namespace {
// Struct_140953660_typeData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140953660_typeData {
    unsigned char _pad_0[0x1A];
    unsigned char typeCode;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_140953660_typeData) == 0x1B, "Struct_140953660_typeData layout");
}
extern "C" char* MagicSystem_GetCannotCastString(int v);  // 1401537e0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" char DAT_141b58f80[];
extern "C" char* DAT_1420bb238;
struct TESObjectREFR;
namespace {
// Struct_140953800_shout: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140953800_shout {
    unsigned char _pad_0[0x18];
    char* shoutForm;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140953800_shout) == 0x20, "Struct_140953800_shout layout");
}
namespace {
// Struct_140953800_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140953800_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140953800_unk00) == 0xC0, "Struct_140953800_unk00 layout");
}
// Opaque_140953800_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140953800_unusedArg;
namespace {
// Struct_140953800_effect: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140953800_effect {
    Struct_140953800_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA];
    unsigned char wordFlags;  // 12  src: GUESS (medium)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_140953800_effect) == 0x18, "Struct_140953800_effect layout");
}
namespace {
}
extern "C" float DAT_1417e2820;
extern "C" int TESShout_GetHighestVariation(TESShout* self);  // 140387e20
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" long long ShoutMastered_NotifyOfShoutMastered();  // 14073e720
extern "C" void TESForm_SetUnlockedFlag(void* obj, bool b);  // 1401e6190
extern "C" long long WordUnlocked_NotifyOfWordUnlocked(char a1);  // 14073e690
extern "C" long long MagicItemList_Update_Impl(void* a, TESObjectREFR* b);  // 140956ef0
// 1415a7fc4
namespace {
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
// One object: sub_14117a9d0 reads the array and count through its address.
struct FxArgs0 {
    void* vt;
    char d[0x18];
    int n;
    FxArgs0() {
        vt = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(d, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        n = 1;
    }
    ~FxArgs0() { CRT_EHVectorDestructorIterator(d, 0x18, 1, GFxValue_Release); }
};
static_assert(offsetof(FxArgs0, d) == 0x8 && offsetof(FxArgs0, n) == 0x20 && sizeof(FxArgs0) == 0x28,
              "FxResponseArgs<0> layout");
}
struct MagicFavoriteEntry;
struct MagicFavorites;
struct SpellItem;
struct PlayerCharacter;
namespace {
}
extern "C" unsigned int MagicFavoriteEntry_GetFilterFlag(MagicFavoriteEntry* arg);  // 140956d10
extern "C" bool MagicFavorites_IsFavorite(MagicFavorites* a, SpellItem* b);  // 140951230
extern "C" void MagicFavorites_RemoveFavorite(void* a, unsigned long long b);  // 140951150
extern "C" void SortedFormSet_AddSpellOrScroll_51050(void* a, void* b);  // 140951050
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
extern "C" char DAT_141971bc8[];
extern "C" void* DAT_143223e50;
namespace {
// Struct_140953010_viewState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140953010_viewState {
    unsigned char _pad_0[0x10];
    unsigned char shouldShow[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140953010_viewState) == 0x18, "Struct_140953010_viewState layout");
}
namespace {
// Struct_140953010_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140953010_record {
    unsigned char _pad_0[0x30];
    void* itemList;  // 30  src: GUESS (low) (field of MagicMenu)
};
static_assert(sizeof(Struct_140953010_record) == 0x38, "Struct_140953010_record layout");
}
namespace {
// Struct_140953010_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140953010_item {
    unsigned char _pad_0[0x18];
    void* itemData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140953010_item) == 0x20, "Struct_140953010_item layout");
}
extern "C" Inventory3DManager* DAT_1432309f8;
namespace {
// Struct_1409536f0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409536f0_node {
    unsigned char _pad_0[0x30];
    void* itemList;  // 30  src: GUESS (low) (field of MagicMenu)
};
static_assert(sizeof(Struct_1409536f0_node) == 0x38, "Struct_1409536f0_node layout");
}
namespace {
// Struct_1409536f0_ownerRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409536f0_ownerRecord {
    unsigned char _pad_0[0x1A];
    unsigned char targetKind;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_1409536f0_ownerRecord) == 0x1B, "Struct_1409536f0_ownerRecord layout");
}
extern "C" unsigned int Actor_GetCurrentVoiceState(void* a);  // 1406d9250
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" char* DAT_1420af008;
extern "C" char* DAT_1420af020;
extern "C" char* DAT_1420abc78;
extern "C" char str_141b58f80[];

// sub_140954220  name: MagicMenu::UpdatePlayerInfo  // src: LE_MAP (?UpdatePlayerInfo@MagicMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.2, gap 8.7)
// Builds a 2-slot 0x18-byte record array, calls into the UpdatePlayerInfo provider, then tears the array down.
void MagicMenu::UpdatePlayerInfo() {
    SKD_FN(140954220);
    Arr2 records;  // src: GUESS (medium)
    unsigned& idx = records.idx;  // src: GUESS (medium)
    idx = 1;
    InventoryMenu_PopulatePlayerStats(this->bottomBar);
    if (idx <= 1) {
        unsigned slot = idx;  // src: GUESS (low)
        idx = slot + 1;
        GFxValue_assign((long long*)&records.v[3 * slot], (long long*)this->bottomBar);
    }
    Opaque_140954220_unusedArg* unusedArg;  // src: GUESS (low)
    FxValue_AssignAndInvokeCall(this->uiMovie, str_UpdatePlayerInfo, (Provider*)&records, unusedArg);
}

// sub_1409542f0  name: MagicMenu::RebuildAddSpellList  // src: GUESS (confidence: medium) (visitor walk, sort/trim, InvalidateListData notify)
// locals: src: GUESS (confidence: medium) (named from their use)
// Rebuilds the MagicMenuAddSpell list: visitor walk, sort/trim, and InvalidateListData notify.
void MagicMenu::RebuildAddSpellList() {
    SKD_FN(1409542f0);
    void* spellVisitor[3];
    // ONE FxResponseArgs<0> (retail rsp+48h): vtable v20 (+0x0), GFxValue[1] slotArray (+0x8), count slotCount (+0x20);
    // sub_14117a9d0 reads the array and count through &fx (they were separate locals)
    struct {
        void** v20;
        char v21[24];
        int v22;
    } fx;
    static_assert(offsetof(decltype(fx), v21) == 0x8 && offsetof(decltype(fx), v22) == 0x20 && sizeof(fx) == 0x28,
                  "FxResponseArgs<0> layout");
    void**& handlerTable = fx.v20;
    char(&slotArray)[24] = fx.v21;
    int& handlerState = fx.v22;
    // ONE 0x90 object (retail rsp0-0xa8): v23 (+0x0), v24 (+0x8), effectStore (+0x28), v26 (+0x58); sub_1409555c0 builds it
    // to +0x88 and the parts are destroyed separately below (they were separate locals)
    struct {
        char v23[8];
        void* v24[4];
        char v25[48];
        char v26[56];
    } o;
    static_assert(sizeof(o) == 0x90, "retail size");
    char(&tempStorage)[8] = o.v23;
    void*(&effectHolder)[4] = o.v24;
    char(&effectStore)[48] = o.v25;
    char(&itemStorage)[56] = o.v26;
    char buffer[8];
    unsigned playerHandle;
    Opaque_1409542f0_v17* spellEntry;

    PtrGuard g24 = {effectHolder};

    spellVisitor[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    MagicItemList* itemList = this->itemList;
    spellVisitor[0] = MagicMenuAddSpellVisitor_vftable;
    spellVisitor[1] = itemList;
    Struct_1409542f0_v3* playerBase = (Struct_1409542f0_v3*)*(char**)&g_pPlayer->data.objectReference;
    MagicItemList_Clear(itemList);
    g_pPlayer->VisitSpells((Actor__ForEachSpellVisitor*)spellVisitor);
    g_pPlayer->GetHandle(&playerHandle);

    unsigned i = 0;
    for (;;) {
        Struct_1409542f0_v6* unkA8 = (Struct_1409542f0_v6*)playerBase->spellData;
        if (!unkA8 || i >= unkA8->spellCount)
            break;
        SpellItem* spellItem = (SpellItem*)((void**)unkA8->spells)[(unsigned long long)i];
        if (spellItem)
            MagicItemData_Create(this->itemList, spellItem, &playerHandle);
        i = i + 1;
    }

    MagicMenuAddActiveEffectVisitor_ctor(&o, this->itemList, this->itemCard);
    MagicTarget_VisitEffects(((Struct_1409542f0_DAT_143230778*)g_pPlayer)->magicTarget, &o);
    sub_140957720(&o);

    MagicItemList* reloadedItemList = this->itemList;
    GFxValue_ObjectInterface_RemoveElements(reloadedItemList->entryList.objectInterface, (char*)reloadedItemList->entryList.value, 0, -1);

    unsigned size = reloadedItemList->items.size;
    if (size > 1) {
        unsigned lastIndex = size - 1;
        unsigned pivot = QuickSortPartition_54a20(&reloadedItemList->items, buffer, 0, lastIndex);
        if (pivot)
            ArrayQuickSortRecursive_54b80(&reloadedItemList->items, buffer, 0, pivot - 1);
        size = reloadedItemList->items.size;
        if (pivot < size - 1) {
            ArrayQuickSortRecursive_54b80(&reloadedItemList->items, buffer, pivot + 1, lastIndex);
            size = reloadedItemList->items.size;
        }
    }

    unsigned long long* cursor = size ? (unsigned long long*)reloadedItemList->items.data : 0;
    for (;;) {
        unsigned long long reloadedSize = reloadedItemList->items.size;
        unsigned long long itemsEnd = (unsigned)reloadedSize ? (unsigned long long)reloadedItemList->items.data + 8 * reloadedSize : 0;
        if ((unsigned long long*)itemsEnd == cursor)
            break;
        GFxValue_ObjectInterface_PushBack((void**)*(char**)&reloadedItemList->entryList.objectInterface, (char*)reloadedItemList->entryList.value, (char*)*cursor++ + 0x20);
    }

    *(unsigned char*)&reloadedItemList->isUpdatePending = 0;

    MagicItemList* magicItemList = this->itemList;
    handlerTable = (void**)FxResponseArgs_0_vftable;
    EHVectorConstructorIterator(slotArray, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
    handlerState = 1;
    FxValue_AssignAndInvokeCall(magicItemList->view, str_InvalidateListData, (Provider*)&fx, spellEntry);
    CRT_EHVectorDestructorIterator(slotArray, 0x18, 1, GFxValue_Release);
    BSTHashMap_dtor(itemStorage);
    BSTHashMap_dtor_55990(effectStore);
}

// sub_140953070  name: MagicMenu::RequestItemCardInfo  // src: EXE (FxDelegate callback "RequestItemCardInfo" registered by sub_140952d10, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140953070: populates active effect card GFxValue fields (name, effects, negativeEffect, timeRemaining) and dispatches FxResponseArgs<1>
// static
void MagicMenu::RequestItemCardInfo(FxDelegateArgs* self) {
    SKD_FN(140953070);
    SubObj* cardContext = *(SubObj**)&self->_handler;
    if (cardContext) {
        FxResponseArgs1 args;
        EntryObj* selectedItem = (EntryObj*)MagicItemList_GetSelectedItem(cardContext->unk30);
        if (selectedItem) {
            ItemCard_SetForm(cardContext->unk38, selectedItem->form);
            GFxVal v12;
            const char* key = (selectedItem->form[0x1A] == 0x12) ? "cardName" : "text";
            selectedItem->val.GetMember(key, &v12);
            cardContext->unk38->SetMember("name", &v12);

            uint32_t len = selectedItem->len;
            if ((uint16_t)len == 0xFFFF) {
                len = strlen(selectedItem->str);
            }
            if (len) {
                BSStringGuard str(selectedItem->str);
                ItemCard_ExpandSurvivalTags(&str.s);
                GFxVal effectsText;
                const char* cstr = str.s.data ? str.s.data : str_Empty_19;
                GFxMovieView_CreateString((GFxMovieView*)cardContext->unk10, &effectsText, cstr);
                cardContext->unk38->SetMember("effects", &effectsText);
            }

            selectedItem->val.GetMember("negativeEffect", &v12);
            cardContext->unk38->SetMember("negativeEffect", &v12);

            selectedItem->val.GetMember("timeRemaining", &v12);
            cardContext->unk38->SetMember("timeRemaining", &v12);

            args.Add(cardContext->unk38);
            FxDelegateArgs_Respond(self, &args);
        }
    }
}

// sub_140953660  name: MagicMenu::DisabledItemSelect  // src: EXE (FxDelegate callback "DisabledItemSelect" registered by sub_140952d10, vtable slot of that class)
// Dispatches UIMenuCancel based on the type byte of the object resolved from a1->+0x18->+0x30.
// static
void MagicMenu::DisabledItemSelect(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(140953660);
    Struct_140953010* resolved = (Struct_140953010*)MagicItemList_GetSelectedItem(*(void**)((char*)self->_handler + 0x30));  // src: GUESS (medium)
    Struct_140953660_typeData* typeData;  // src: GUESS (medium)
    if (resolved)
        typeData = (Struct_140953660_typeData*)resolved->magicForm;
    else
        typeData = 0;
    unsigned char typeCode = typeData->typeCode;  // src: GUESS (medium)
    if (typeCode == 0x16) {
        int reasonCode;  // src: GUESS (low)
        PlayerCharacter* manager = g_pPlayer;  // src: GUESS (medium)
        ((void (*)(void*, void*, int, int*))(*(const PlayerCharacter_vtbl**)(manager))->CheckCast)(manager, typeData, 0, &reasonCode);
        // reasonCode is turned into the "cannot cast" text by MagicSystem::GetCannotCastString
        const char* text = MagicSystem_GetCannotCastString(reasonCode);  // src: GUESS (medium)
        SendHUDMessage_ShowHUDMessage(text, str_UIMenuCancel, true);
        return;
    } else if (typeCode == 0x77) {
        SendHUDMessage_ShowHUDMessage(sCannotCastShout, str_UIMenuCancel, true);
        return;
    }
}

// sub_140953800  name: MagicMenu::SpendSoul  // src: LE_MAP (?SpendSoul@MagicMenu@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 7.3)
// sub_140953800: shout learn-all/learn-single UI handling, fires DragonSoulSpent response.
__int64 MagicMenu::SpendSoul() {
    SKD_FN(140953800);
    MagicMenu* owner /* src: GUESS (low) */ = this;
    MagicMenu* self = owner;  // src: GUESS (medium) owner object, field +0x30 is the shout source
    __int64 shout = MagicItemList_GetSelectedItem(self->itemList);  // src: GUESS (low)
    if (shout) {
        TESShout* shoutSpell = (TESShout*)((Struct_140953800_shout*)shout)->shoutForm;  // src: GUESS (medium)
        if (shoutSpell) {
            if (((char*)shoutSpell)[0x1A] == 0x77) {
                shout = shoutSpell->GetHighestKnownVariation();  // src: GUESS (low)
                int skipped = 0;  // src: GUESS (low) count of entries that failed the check
                s64 maxIndex = (int)shout;  // src: GUESS (low)
                if ((int)shout >= 0) {
                    ptrdiff_t iter = 0;  // src: GUESS (low)
                    char* entry = (char*)shoutSpell->variations;  // src: GUESS (low)
                    Struct_140953800_effect* effect;  // src: GUESS (low) first entry that passes the check
                    for (;; entry += 0x18) {
                        effect = (Struct_140953800_effect*)*(void**)entry;
                        bool ok = (*(bool (**)(void*))(effect->vtbl)->actorValueOwner)(effect);  // src: GUESS (low)
                        if (ok) {
                            if ((effect->wordFlags & 1) == 0)
                                break;
                        }
                        ++skipped;
                        if (++iter > maxIndex)
                            return shout;  // src: GUESS (low)
                    }
                    // all shout entries learned -> LearnAll sound, otherwise LearnSingle
                    if (skipped == TESShout_GetHighestVariation(shoutSpell)) {
                        UIUtils_PlayMenuSound_920a0("UIShoutLearnAll");
                        ShoutMastered_NotifyOfShoutMastered();
                    } else {
                        UIUtils_PlayMenuSound_920a0("UIShoutLearnSingle");
                    }
                    TESForm_SetUnlockedFlag(effect, true);
                    ActorValueOwner* uiObj = (ActorValueOwner*)((Struct_140953800_unk00*)g_pPlayer)->actorValueOwner;  // src: GUESS (low)
                    uiObj->ModActorValue(0, 0x85, kFloat_Neg1);
                    FxArgs0 responseArgs;  // src: GUESS (medium) DragonSoulSpent response payload
                    Opaque_140953800_unusedArg* unusedArg;  // src: GUESS (low) passed through, never set
                    FxValue_AssignAndInvokeCall(self->uiMovie, "DragonSoulSpent", (Provider*)&responseArgs, unusedArg);
                    WordUnlocked_NotifyOfWordUnlocked(skipped == 0);
                    MagicItemList_Update_Impl(self->itemList, g_pPlayer);  // MagicItemList::Update_Impl
                    return shout;  // src: GUESS (low)
                }
            }
        }
    }
    return shout;  // src: GUESS (low)
}

// sub_140954710  name: MagicMenu::ToggleFavorite  // src: LE_MAP (?ToggleFavorite@MagicMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.7)
// sub_140954710: UI favorite refresh on the object at +0x30; ends by calling sub_140987240(0x103).
void MagicMenu::ToggleFavorite() {
    SKD_FN(140954710);
    MagicMenu* self /* src: GUESS (medium) */ = this;
    MagicFavoriteEntry* entry = (MagicFavoriteEntry*)MagicItemList_GetSelectedItem(self->itemList);  // src: GUESS (medium)
    if (entry) {
        SpellItem* form = (SpellItem*)entry->next;  // src: GUESS (medium)
        // flag 0x100 on the entry means it is skipped
        if ((MagicFavoriteEntry_GetFilterFlag(entry) & 0x100) == 0) {
            if (form) {
                // toggle: remove if already a favorite, otherwise add
                if (MagicFavorites_IsFavorite((MagicFavorites*)g_pMagicFavorites, form))
                    MagicFavorites_RemoveFavorite(g_pMagicFavorites, (unsigned long long)form);
                else
                    SortedFormSet_AddSpellOrScroll_51050(g_pMagicFavorites, form);
                UIUtils_PlayMenuSound_920a0(str_UIFavorite);
                MagicItemList_Update_Impl(self->itemList, (TESObjectREFR*)g_pPlayer);
            }
        }
    }
    TutorialMenu_OpenTutorialMenu(0x103);
}

// sub_140953010  name: MagicMenu::UpdateItem3D  // src: EXE (FxDelegate callback "UpdateItem3D" registered by sub_140952d10, vtable slot of that class)
// sub_140953010: dispatch on a[0x18] record; calls 140956c10 and 14093de00 / 14093e1c0 with global DAT_1432309f8.
void MagicMenu::UpdateItem3D() {
    SKD_FN(140953010);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140953010_record* record = (Struct_140953010_record*)*(void**)&self->_handler;  // src: GUESS (medium)
    if (record) {
        Struct_140953010_viewState* viewState = (Struct_140953010_viewState*)*(char**)&self->_args;  // src: GUESS (low)
        if (*(char*)&viewState->shouldShow) {
            Struct_140953010_item* item = (Struct_140953010_item*)MagicItemList_GetSelectedItem(record->itemList);  // src: GUESS (low)
            if (item) {
                TESForm* itemData = (TESForm*)item->itemData;  // src: GUESS (low)
                if (itemData)
                    g_pInventory3DManager->LoadInventoryItem(itemData, 0);
            }
        } else {
            g_pInventory3DManager->UnloadInventoryItem();
        }
    }
}

// sub_1409536f0  name: MagicMenu::ShowShoutFail  // src: EXE (FxDelegate callback "ShowShoutFail" registered by sub_140952d10, vtable slot of that class)
// sub_1409536f0: UI menu-cancel dispatch (walks this->+0x18 chain, selects target by byte +0x1a, notifies UI).
void MagicMenu::ShowShoutFail() {
    SKD_FN(1409536f0);
    FxDelegateArgs* self /* src: GUESS (high) */ = (FxDelegateArgs*)this;
    Struct_1409536f0_node* node = (Struct_1409536f0_node*)*(char**)&self->_handler;  // src: GUESS (medium) chain entry at +0x18
    if (node) {
        Struct_140953010* owner = (Struct_140953010*)MagicItemList_GetSelectedItem(node->itemList);  // src: GUESS (medium)
        Struct_1409536f0_ownerRecord* target = 0;  // src: GUESS (medium)
        char* ownerRecord = owner ? (char*)owner->magicForm : 0;  // src: GUESS (medium)
        if (((TESShout*)ownerRecord)->formType == 0x77) {
            if (Actor_GetCurrentVoiceState(g_pPlayer)) {
                SendHUDMessage_ShowHUDMessage(sFailShouting, 0, true);
            } else {
                MessageBoxMenu_Create_625f0((long long)sFailSpendSoul, 0, 0, 0x19, 4, (long long)sOk, 0LL);
            }
        } else {
            Struct_140953010* targetOwner = (Struct_140953010*)MagicItemList_GetSelectedItem(*(void**)((char*)self->_handler + 0x30));  // src: GUESS (medium)
            if (targetOwner)
                target = (Struct_1409536f0_ownerRecord*)targetOwner->magicForm;
            unsigned char targetKind = target->targetKind;  // src: GUESS (medium)
            char* text;  // src: GUESS (medium)
            if (targetKind == 0x16) {
                int cannotCastId;  // src: GUESS (low)
                // vtable slot 0x880 on (*(char**)&DAT_143230778) fills the cannot-cast id for this target
                ((void (*)(void*, void*, void*, int*))(*(PlayerCharacter_vtbl**)g_pPlayer)->CheckCast)(g_pPlayer, target, 0, &cannotCastId);
                text = MagicSystem_GetCannotCastString(cannotCastId);  // resolves cannot-cast string
            } else {
                if (targetKind != 0x77)
                    return;
                text = sCannotCastShout;
            }
            SendHUDMessage_ShowHUDMessage(text, str_141b58f80, true);
        }
    }
}
