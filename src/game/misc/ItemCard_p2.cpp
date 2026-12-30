// ItemCard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemCard.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ItemCard.cpp.
#include "types/ItemCardUpdater.h"
#include "types/GFxMovieView.h"
#include "types/Struct_14020d100.h"
#include "types/ActorValueOwner.h"
#include "types/ExtraDataListNode.h"
#include "types/Struct_140155440.h"
#include "types/MemoryManager.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/MagicItem.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectWEAP.h"
#include "types/TESForm.h"
#include "types/ItemCard.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/TESWeightForm.h"
#include "types/Struct_140228200.h"
#include "types/InventoryEntryData.h"
#include "types/ItemChange.h"
namespace {
// Struct_1409472c0_spell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409472c0_spell {
    unsigned char _pad_0[0xB0];
    unsigned char description[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1409472c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409472c0_unk10 {
    unsigned char _pad_0[0xC4];
    unsigned int actorValue;  // C4  src: GUESS (medium)
};
}
namespace {
// Struct_1409472c0_ammoForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409472c0_ammoForm {
    unsigned char _pad_0[0xE8];
    unsigned char description[0x30];          // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ammoFlags;               // 118  src: GUESS (medium)
};
}
namespace {
// Struct_1409472c0_bookForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409472c0_bookForm {
    unsigned char _pad_0[0x110];
    unsigned char bookFlags;  // 110  src: GUESS (medium)
    unsigned char _pad_111[0x17];
    unsigned char description[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
// Opaque_1409472c0_effItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409472c0_effItem;
namespace {
// Struct_1409472c0_ingrForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409472c0_ingrForm {
    unsigned char _pad_0[0x58];
    void* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int numEffects;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0xA4];
    unsigned char unk110;  // 110
    unsigned char _pad_111[0x7];
    unsigned char unk118;  // 118
    unsigned char _pad_119[0x1F];
    unsigned short mask;  // 138  src: GUESS (low)
    unsigned char _pad_13A[0x6];
};
}
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143230778;
extern "C" void* DAT_143257fb0;
extern "C" void* DAT_143257fb8;
extern "C" char* DAT_1420aefd8;
extern "C" char* DAT_1420ada48;
extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5bf14;
extern "C" double DAT_141976ea8;
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* EffectItem_GetEffectName(char* a);  // 140148a10
extern "C" float MagicItem_CalculateTotalGoldValue(void** self, void* p);  // 140151780
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" void TESDescription_GetDescriptionFormatted(void* self, void* a2, void* a3, void* a4, void* a5, int a6);  // 1401e1530
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject* form, BaseExtraList* fallback);  // 1401e1fd0
extern "C" unsigned TESEnchantableForm_GetFormBaseCharge(TESObjectWEAP* form, BaseExtraList* b);  // 1401e2040
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" float ItemChange_GetItemCurrentCharge(long long* self);  // 140228860
extern "C" int InventoryEntryData_GetValue(void** p);  // 1402289c0
extern "C" unsigned int ItemChange_GetSoulLevel(void** self);  // 140228b40
extern "C" long long InventoryEntryData_GetPoison(char* self);  // 140228cb0
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" void* InventoryEntryData_GetWornExtra(char* s, char flag);  // 140228e10
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" bool sub_1402297b0(char* self, char* owner, bool defaultResult);
extern "C" char* sub_14027ff40(void* self);
extern "C" char* TESSoulGem_GetSoulLevelName(unsigned int a1);  // 14028ef00
extern "C" float TESBoundObject_GetWarmthRating(void* self);  // 14041dda0
extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" int MagicUtilities_GetAssociatedResource(MagicItem* o, int flag);  // 1405d51c0
extern "C" long long InventoryListUtils_ItemChangeComparator_dtor(char* self);  // 1409149e0
extern "C" void InventoryListUtils_ItemChangeComparator_ctor(char* self);  // 1409413c0
extern "C" void ItemCard_GetEquipValueAndWeightChange(char* slotTable, void* entryRef, float* a3, void* valueOut, bool withSlots, bool skipWorn);  // 140941680
extern "C" void sub_140941a60(char* worn, char** entry, float* difference, char ignoreWorn);
extern "C" void ItemCardUpdater_BuildEffectsString(void* a1, void* a2, void* a3);  // 1409492e0
extern "C" void ItemCard_ExpandSurvivalTags(void* textOut);  // 140949980
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
namespace {
struct GFxVal {
    void* pObj;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        const char* str;
        bool b;
        int* ptr;
    };

    __forceinline GFxVal() : pObj(nullptr), type(0) {}
    __forceinline GFxVal(double d) : pObj(nullptr), type(3) { num = d; }
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, ptr);
        }
    }
    __forceinline void Clear() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, ptr);
            pObj = nullptr;
        }
    }
    __forceinline void SetString(const char* s) {
        Clear();
        type = 4;
        str = s;
    }
    __forceinline void SetNumber(double d) {
        Clear();
        type = 3;
        num = d;
    }
    __forceinline void SetBool(bool v) {
        Clear();
        type = 2;
        b = v;
    }
};
}
namespace {
struct TempBuffer {
    char data[328];
    __forceinline TempBuffer() { InventoryListUtils_ItemChangeComparator_ctor(data); }
    __forceinline ~TempBuffer() { InventoryListUtils_ItemChangeComparator_dtor(data); }
};
}
namespace {
struct ScopedBSStr : BSStr {
    __forceinline ScopedBSStr() {
        data = nullptr;
        *(uint32_t*)&len = 0;
    }
    __forceinline ~ScopedBSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};
}
namespace {
__forceinline void SetMember(char* a1, const char* name, GFxVal& val) {
    char resolve = ((*(uint32_t*)(a1 + 8) & 0x8F) == 8);
    GFxValue_ObjectInterface_SetMember(*(void***)a1, *(char**)(a1 + 0x10), (void*)name, &val, resolve);
}
}
namespace {
__forceinline float RoundHalfUp(float v) {
    int i = v;
    float diff = v - (float)i;
    int add = (diff >= kFloat_0p5_copy3) ? 1 : 0;
    return i + add;
}
}
struct BaseExtraList;
struct MagicItem;
struct TESForm;

// sub_1409472c0  name: ItemCard::SetItem  // src: COMMONLIB (CommonLibSSE-po3)
void ItemCard::SetItem(void** formAndExtra /* src: GUESS (low) */, bool skipOwnership /* src: GUESS (low) */) {
    SKD_FN(1409472c0);
    ItemCardUpdater* self_1409472c0 = (ItemCardUpdater*)this;
    ItemCard* self = (ItemCard*)self_1409472c0;
    GFxVal val;

    TESObjectWEAP* form = (TESObjectWEAP*)(formAndExtra[0]);
    TESObjectWEAP* formCopy = form;
    ExtraDataListNode* extraListPtr = (ExtraDataListNode*)formAndExtra[1];
    BaseExtraList* extraList = (BaseExtraList*)(extraListPtr ? (void*)extraListPtr->next : nullptr);

    TESForm* ench = TESEnchantableForm_GetFormEnchanting(form, extraList);
    uint16_t maxCharge = TESEnchantableForm_GetFormBaseCharge(form, extraList);

    int itemType = 0;

    void* obj38 = self->view;
    ((GFxMovieView*)obj38)->vtbl->CreateObject((GFxMovieView*)obj38, self, nullptr, nullptr, 0);

    uint32_t copyLen = 0;
    char* oldData = self->infoText.data;
    uint16_t cap = self->infoText.capacity;
    char* dst = oldData;
    char* newData = oldData;

    if (cap < 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
        self->infoText.data = newData;
        cap = (newData != nullptr) ? 1 : 0;
        self->infoText.capacity = cap;
        uint32_t lim = (cap < 1) ? cap : 1;
        dst = newData;
        if (!lim)
            copyLen = lim - 1;
    }

    if (dst) {
        if (cap < 1) {
            self->infoText.size = 0;
        } else {
            if (dst <= str_Empty_19 || dst > str_Empty_19 + copyLen) {
                if (dst != str_Empty_19)
                    crt_memcpy_s_0c240(dst, cap, str_Empty_19, copyLen);
            } else {
                crt_memmove_s_0c1d0(dst, cap, str_Empty_19, copyLen);
            }
            (self->infoText.data)[copyLen] = 0;
            self->infoText.size = (copyLen <= 0xFFFF) ? (uint16_t)copyLen : 0xFFFF;
            newData = self->infoText.data;
        }
        if (oldData != newData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }

    char* itemName = ItemChange_GetDisplayFullName(formAndExtra);
    val.SetString(itemName);
    SetMember((char*)self, "name", val);

    int count = InventoryEntryData_GetCountDelta((char*)formAndExtra);
    val.SetNumber(count);
    SetMember((char*)self, "count", val);

    float weight = TESWeightForm::GetFormWeight(form);
    if (weight < 0.0f)
        weight = 0.0f;
    val.SetNumber(weight);
    SetMember((char*)self, "weight", val);

    int value = InventoryEntryData_GetValue(formAndExtra);
    val.SetNumber(value);
    const char* valueKey = "value";
    SetMember((char*)self, valueKey, val);

    bool stolen = !skipOwnership && !sub_1402297b0((char*)formAndExtra, g_pPlayer, true);
    val.SetBool(stolen);
    SetMember((char*)self, "stolen", val);

    uint8_t formType = formCopy->formType;
    switch (formType) {
    case 0x29: {
        itemType = 2;
        TESDescription_GetDescriptionFormatted((char*)formAndExtra[0] + 0x158, &self->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, 0x43534544);
        float dmg = ((PlayerCharacter*)g_pPlayer)->GetDamage(formAndExtra);
        val.SetNumber(RoundHalfUp(dmg));
        SetMember((char*)self, "damage", val);

        bool poisoned = InventoryEntryData_GetPoison((char*)formAndExtra) != 0;
        val.SetBool(poisoned);
        SetMember((char*)self, "poisoned", val);

        if (maxCharge > 0 && ench != nullptr) {
            float pct = kFloat_100;
            TESObjectWEAP* curForm = (TESObjectWEAP*)(formAndExtra[0]);
            ExtraDataListNode* curExtraPtr = (ExtraDataListNode*)formAndExtra[1];
            BaseExtraList* curExtra = (BaseExtraList*)(curExtraPtr ? (void*)curExtraPtr->next : nullptr);
            MagicItem* curEnch = (MagicItem*)TESEnchantableForm_GetFormEnchanting(curForm, curExtra);
            uint16_t curMax = TESEnchantableForm_GetFormBaseCharge(curForm, curExtra);
            if (curEnch && curMax) {
                float curChargeVal = 0.0f;
                bool hasCharge = true;
                if (!skipOwnership && ItemChange_GetWorn((char*)formAndExtra)) {
                    BaseExtraList* e = (BaseExtraList*)InventoryEntryData_GetWornExtra((char*)formAndExtra, 1);
                    int av = MagicUtilities_GetAssociatedResource(curEnch, e == nullptr);
                    if (av != -1) {
                        ActorValueOwner* avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
                        curChargeVal = avOwner->GetActorValue(av);
                    }
                } else if (curExtra) {
                    curChargeVal = ItemChange_GetItemCurrentCharge((long long*)formAndExtra);
                } else {
                    hasCharge = false;
                }
                if (hasCharge) {
                    pct = (curChargeVal * kFloat_100) / (float)curMax;
                }
            }
            val.SetNumber(pct);
            SetMember((char*)self, "charge", val);

            float cost = MagicItem_CalculateTotalGoldValue((void**)ench, g_pPlayer);
            float used = pct - ((cost * kFloat_100) / (float)maxCharge);
            if (used < 0.0f)
                used = 0.0f;
            val.SetNumber(used);
            SetMember((char*)self, "usedCharge", val);
        }

        TempBuffer buf;
        float dmgChange = 0.0f;
        int dummy = 0;
        ItemCard_GetEquipValueAndWeightChange(buf.data, formAndExtra, &dmgChange, &dummy, true, false);
        val.SetNumber(dmgChange);
        SetMember((char*)self, "damageChange", val);
        break;
    }
    case 0x2A: {
        itemType = 2;
        float dmg = ((PlayerCharacter*)g_pPlayer)->GetDamage(formAndExtra);
        val.SetNumber(RoundHalfUp(dmg));
        SetMember((char*)self, "damage", val);

        Struct_1409472c0_ammoForm* ammoForm = (Struct_1409472c0_ammoForm*)formAndExtra[0];
        TESDescription_GetDescriptionFormatted(&ammoForm->description, &self->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, 0x43534544);

        val.SetNumber(kDouble_100);
        SetMember((char*)self, "charge", val);
        val.SetNumber(kDouble_100);
        SetMember((char*)self, "usedCharge", val);

        TESObjectWEAP* eqWeap = ((PlayerCharacter*)g_pPlayer)->GetCurrentWeapon((unsigned long long)nullptr);
        if (eqWeap) {
            uint8_t weapType = eqWeap->weaponData.animationType;
            bool isBolt = (ammoForm->ammoFlags & 4) != 0;
            if ((weapType == 7 && !isBolt) || (weapType == 9 && isBolt)) {
                TempBuffer buf;
                float dmgChange = 0.0f;
                int dummy = 0;
                ItemCard_GetEquipValueAndWeightChange(buf.data, formAndExtra, &dmgChange, &dummy, true, false);
                val.SetNumber(dmgChange);
                SetMember((char*)self, "damageChange", val);
            }
        }
        break;
    }
    case 0x1A: {
        itemType = 1;
        float armor = ((PlayerCharacter*)g_pPlayer)->GetArmorValue((InventoryEntryData*)formAndExtra);
        val.SetNumber(RoundHalfUp(armor));
        SetMember((char*)self, "armor", val);

        TESObjectARMO* armorForm = (TESObjectARMO*)(formAndExtra[0]);
        TESDescription_GetDescriptionFormatted(&static_cast<TESDescription&>(*armorForm), &self->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, 0x43534544);
        ItemCard_ExpandSurvivalTags(&self->infoText);

        unsigned int biped = armorForm->GetArmorSkillActorValue();
        const char* skillText = (const char*)ActorValueList_GetActorValueName(biped);
        val.SetString(skillText);
        SetMember((char*)self, "skillText", val);

        TempBuffer buf;
        float armorChange = 0.0f;
        int dummy = 0;
        ItemCard_GetEquipValueAndWeightChange(buf.data, formAndExtra, &armorChange, &dummy, true, skipOwnership);
        val.SetNumber(armorChange);
        SetMember((char*)self, "armorChange", val);

        if (IsSurvivalModeEnabled()) {
            float warmth = TESBoundObject_GetWarmthRating(formCopy);
            val.SetNumber(RoundHalfUp(warmth));
            SetMember((char*)self, "warmth", val);

            sub_140941a60(buf.data, (char**)formAndExtra, &armorChange, skipOwnership);
            val.SetNumber(armorChange);
            SetMember((char*)self, "warmthChange", val);
        }
        break;
    }
    case 0x17:
        TESDescription_GetDescriptionFormatted((char*)formAndExtra[0] + 0xB0, &self->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, 0x43534544);
        // fallthrough
    case 0x2E: {
        MagicItem* magicForm = (MagicItem*)(formAndExtra[0]);
        bool isFood = magicForm->IsFood();
        itemType = isFood ? 5 : 6;

        int costVal = InventoryEntryData_GetValue(formAndExtra);
        val.SetNumber(costVal);
        const char* costKey = formCopy->TESForm::IsMagicItem() ? "spellCost" : valueKey;
        SetMember((char*)self, costKey, val);

        Struct_140155440* eff = (Struct_140155440*)magicForm->GetCostliestEffectItem(5, 0);
        uint32_t av = ((Struct_1409472c0_unk10*)eff->unk10)->actorValue;
        int potionType = 2;
        if (av == 0x18 || av == 0x1B || av == 0x9B)
            potionType = 0;
        else if (av == 0x19 || av == 0x1C || av == 0x9C)
            potionType = 1;

        val.SetNumber(potionType);
        SetMember((char*)self, "potionType", val);

        if (self->infoText.size == 0)
            ItemCardUpdater_BuildEffectsString(self, magicForm, &self->infoText);
        ItemCard_ExpandSurvivalTags(&self->infoText);
        break;
    }
    case 0x1B: {
        Struct_1409472c0_bookForm* bookForm = (Struct_1409472c0_bookForm*)formAndExtra[0];
        if ((bookForm->bookFlags & 4) != 0) {
            itemType = 6;
            Struct_1409472c0_spell* spell = (Struct_1409472c0_spell*)sub_14027ff40(bookForm);
            TESDescription_GetDescriptionFormatted(&spell->description, &self->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, 0x43534544);
            if (self->infoText.size == 0)
                ItemCardUpdater_BuildEffectsString(self, spell, &self->infoText);
            ItemCard_ExpandSurvivalTags(&self->infoText);

            unsigned int skillId = (*(unsigned int (**)(void*))(*(char**)spell + 0x330))(spell);
            const char* skillName = (const char*)ActorValueList_GetActorValueName(skillId);
            val.SetString(skillName);
            SetMember((char*)self, "skillName", val);
        } else {
            itemType = 4;
            ScopedBSStr descStr;
            TESDescription_GetDescription((char*)&bookForm->description, &descStr, (char*)bookForm, 0x4D414E43);
            const char* desc = descStr.data ? descStr.data : str_Empty_19;
            val.SetString(desc);
            SetMember((char*)self, "description", val);
        }
        break;
    }
    case 0x1E: {
        Struct_1409472c0_ingrForm* ingrForm = (Struct_1409472c0_ingrForm*)formAndExtra[0];
        char keyBuf[16];
        memcpy(keyBuf, "itemEffect0", 12);

        {
            GFxVal numVal((double)ingrForm->numEffects);
            SetMember((char*)self, "numItemEffects", numVal);
        }

        uint32_t numEffects = ingrForm->numEffects;
        for (uint32_t i = 0; i < numEffects; ++i) {
            int32_t mask = ingrForm->mask;
            if (_bittest((const long*)&mask, i)) {
                Opaque_1409472c0_effItem* effItem = (Opaque_1409472c0_effItem*)*(char**)((char*)ingrForm->effects + i * 8);
                Struct_14020d100* baseEff = (Struct_14020d100*)EffectItem_GetEffectName((char*)effItem);
                const char* effName = SkipIDTagPrefix((char**)baseEff);
                val.SetString(effName);
            } else {
                val.SetString(str_Empty_19);
            }
            keyBuf[10] = i + '0';
            SetMember((char*)self, keyBuf, val);
        }
        itemType = 8;
        break;
    }
    case 0x34: {
        itemType = 12;
        if ((int)ItemChange_GetSoulLevel(formAndExtra) > 0) {
            const char* fmt = sSoulLevel;
            unsigned int soulType = ItemChange_GetSoulLevel(formAndExtra);
            const char* soulName = TESSoulGem_GetSoulLevelName(soulType);
            char soulBuf[328];
            crt_sprintf_s_18990(soulBuf, 0x104, fmt, soulName);
            val.SetString(soulBuf);
        } else {
            val.SetString(sEmpty);
        }
        SetMember((char*)self, "soulLVL", val);
        break;
    }
    case 0x2D:
        itemType = 9;
        break;
    case 0x1F:
    case 0x20:
        itemType = 3;
        break;
    default:
        break;
    }

    val.SetNumber(itemType);
    SetMember((char*)self, "type", val);

    if (ench != nullptr && self->infoText.size == 0) {
        ItemCardUpdater_BuildEffectsString(self, ench, &self->infoText);
        ItemCard_ExpandSurvivalTags(&self->infoText);
    }

    const char* effectsStr = self->infoText.data;
    if (!effectsStr)
        effectsStr = str_Empty_19;

    val.SetString(effectsStr);
    SetMember((char*)self, "effects", val);
}
