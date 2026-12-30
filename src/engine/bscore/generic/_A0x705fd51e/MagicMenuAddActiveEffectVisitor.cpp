// MagicMenuAddActiveEffectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicMenuAddActiveEffectVisitor.h
#include "types/MagicItem.h"
#include "types/Effect.h"
#include "types/ActiveEffect.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/EffectSetting.h"
#include "types/MagicItemData.h"
#include "types/SpellItem.h"
#include "types/MagicMenuAddActiveEffectVisitor.h"
#include <stdint.h>
#include <stddef.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_140955c50_spell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955c50_spell {
    unsigned char _pad_0[0x30];
    unsigned char fullName[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140955c50_spell) == 0x38, "Struct_140955c50_spell layout");
}

namespace {
// Struct_140955c50_magicItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955c50_magicItem {
    unsigned char _pad_0[0xB0];
    unsigned char description[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140955c50_magicItem) == 0xB8, "Struct_140955c50_magicItem layout");
}

namespace {
// Struct_140955c50_savedVal2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140955c50_savedVal2 {
    unsigned char _pad_0[0x58];
    void* source;  // 58  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_140955c50_savedVal2) == 0x60, "Struct_140955c50_savedVal2 layout");
}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int EffectItem_GetDuration(void* a);  // 140148960
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" unsigned int BSString_GetLength_49ae0(void* self);  // 140149ae0
extern "C" void TESDescription_GetDescriptionFormatted(void* self, void* a2, void* a3, void* a4, void* a5, int a6);  // 1401e1530
extern "C" const char* TESForm_GetFullName(TESForm* form);  // 1401e8460
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" void ItemCardUpdater_BuildEffectsString(void* a1, void* a2, void* a3);  // 1409492e0
extern "C" void ItemCard_ExpandSurvivalTags(void* textOut);  // 140949980
extern "C" void BSTScatterTable_InsertOrAssign_54e70(void* self, void* key, void* val, void* out);  // 140954e70
extern "C" void BSTScatterTable_Insert_55010(void* self, void* key, void* val, void* out);  // 140955010
extern "C" MagicItemData* MagicItemData_Create(void* owner, SpellItem* a2, void* a3);  // 1409567f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char* DAT_143230778;
extern "C" void* DAT_143258198;
extern "C" void* DAT_1432581a0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
namespace {

struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        const char* str;
        double num;
        bool b;
        int* ptr;
    } val;

    __forceinline GFxVal() : obj(nullptr), type(0) {}
    __forceinline GFxVal(const char* s) : obj(nullptr), type(4) { val.str = s; }
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.ptr);
        }
    }
    __forceinline void Clear() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.ptr);
            obj = nullptr;
        }
    }
    __forceinline void SetString(const char* s) {
        Clear();
        type = 4;
        val.str = s;
    }
    __forceinline void SetNumber(double d) {
        Clear();
        type = 3;
        val.num = d;
    }
    __forceinline void SetBool(bool b_val) {
        Clear();
        type = 2;
        val.b = b_val;
    }
};

struct TempBSStr {
    BSStr s;
    __forceinline TempBSStr() {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
    }
    __forceinline ~TempBSStr() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

__forceinline void SetMember(char* entry, const char* name, GFxVal* v) {
    char resolve = (*(uint32_t*)(entry + 0x28) & 0x8F) == 8;
    GFxValue_ObjectInterface_SetMember(*(void***)(entry + 0x20), *(char**)(entry + 0x30), (void*)name, v, resolve);
}

struct Pair {
    void* first;
    void* second;
};

struct MapNode {
    uint64_t key;
    char* val1;
    char* val2;
    MapNode* next;
};

}

// sub_140955c50  name: `anonymous namespace'::MagicMenuAddActiveEffectVisitor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140955c50: MagicMenu active effect visitor populating GFx card entry
uint64_t MagicMenuAddActiveEffectVisitor::Visit(ActiveEffect* effectRef /* src: GUESS (low) */) {
    SKD_FN(140955c50);
    if (((effectRef->flags >> 15) & 1) != 0 ||
        ((*(uint32_t*)(ActiveEffect_QEffectSetting((char*)effectRef) + 0x68) >> 15) & 1) != 0) {
        return 1;
    }

    EffectSetting* effectSetting = (EffectSetting*)ActiveEffect_QEffectSetting((char*)effectRef);
    Effect* effectItem = effectRef->effect;
    MagicItem* magicItem = effectRef->spell;

    GFxVal cardVal;  // src: GUESS (medium)
    unsigned int outHandle;
    TESObjectREFR_GetHandle_f60c0(g_pPlayer, &outHandle);

    SpellItem* eff2 = (SpellItem*)ActiveEffect_QEffectSetting((char*)effectRef);
    MagicItemData* cardEntry = MagicItemData_Create(this->itemList, eff2, &outHandle);  // src: GUESS (medium)

    char* entryKey = (char*)cardEntry;
    Pair entryPair;
    entryPair.first = effectRef->spell;
    entryPair.second = effectRef;
    MagicItemData* dummyOut;
    BSTScatterTable_InsertOrAssign_54e70((char*)SCATTER_BODY(&this->effectsByCard), &entryKey, &entryPair, &dummyOut);

    uint64_t key = (uint64_t)effectRef->spell;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, key);

    MapNode* table = (MapNode*)this->cardsBySpellEntries;
    bool found = false;
    *(uint8_t*)&dummyOut = 0;

    MagicItemData* foundVal1;
    char* foundVal2;

    if (table) {
        uint32_t mask = this->cardsBySpellCapacity - 1;
        MapNode* node = &table[hash & mask];
        if (node->next) {
            while (node->key != key) {
                node = node->next;
                if (node == (MapNode*)this->cardsBySpellSentinel) {
                    goto not_found;
                }
            }
            foundVal1 = (MagicItemData*)node->val1;
            foundVal2 = node->val2;
            found = true;
            *(uint8_t*)&dummyOut = 1;
            goto after_lookup;
        }
    }
not_found:
    foundVal2 = (char*)dummyOut;
    foundVal1 = dummyOut;

after_lookup:
    Struct_140955c50_savedVal2* savedVal2 = (Struct_140955c50_savedVal2*)foundVal2;
    *(uint8_t*)&entryKey = 0;
    if (!found) {
        foundVal1 = cardEntry;
    }

    const char* emptyStr = str_Empty_19;
    BSString_Set_0d710((BSStr*)&this->effectDescription, emptyStr, 0);

    const char* secondStr;
    const char* secondKey;
    if (effectRef->source) {
        void* obj = &static_cast<TESFullName&>(*effectSetting);
        const char* effectName = (*(const char* (**)(void*))(*(uint64_t*)obj + 0x28))(obj);
        cardVal.SetString(effectName);
        SetMember((char*)cardEntry, "text", &cardVal);

        secondStr = effectRef->source->GetFullName();
        cardVal.Clear();
        secondKey = "cardName";
    } else {
        void* obj = ((Struct_140955c50_spell*)effectRef->spell)->fullName;
        const char* effectName = (*(const char* (**)(void*))(*(uint64_t*)obj + 0x28))(obj);
        cardVal.SetString(effectName);
        SetMember((char*)cardEntry, "cardName", &cardVal);

        secondStr = TESForm_GetFullName(effectSetting);
        cardVal.Clear();
        secondKey = "text";
    }
    cardVal.type = 4;
    cardVal.val.str = secondStr;
    SetMember((char*)cardEntry, secondKey, &cardVal);

    uint16_t strLen;
    if (magicItem->formType == 0x16) {
        TESDescription_GetDescriptionFormatted(((Struct_140955c50_magicItem*)magicItem)->description, &this->effectDescription, g_strFontFaceEverywhereMediumFontSize20Color_2, g_strFont_2, nullptr, 0x43534544);
        strLen = this->effectDescription.size;
        *(uint8_t*)&entryKey = (strLen != 0);
    } else {
        strLen = this->effectDescription.size;
    }

    if (!strLen) {
        TempBSStr tmp;
        effectRef->GetDescription(&tmp.s, g_strFontFaceEverywhereMediumFontSize20Color_2, g_strFont_2);
        const char* src = emptyStr;
        if (tmp.s.data) {
            src = tmp.s.data;
        }
        BSString_Set_0d710((BSStr*)&this->effectDescription, src, 0);
    }

    if (this->effectDescription.size == 0) {
        ItemCardUpdater_BuildEffectsString(this->itemCard, magicItem, &this->effectDescription);
    }
    ItemCard_ExpandSurvivalTags(&this->effectDescription);

    if (!*(uint8_t*)&dummyOut) {
        const char* s = *(const char**)&this->effectDescription;
        BSString_Set_0d710((BSStr*)&foundVal1->effectDesc.data, s ? s : emptyStr, 0);
        const char* effStr = *(const char**)&this->effectDescription;
        GFxVal tmpVal(effStr ? effStr : emptyStr);
        SetMember((char*)foundVal1, "strEffects", &tmpVal);
    } else if (!*(uint8_t*)&entryKey &&
               ((char*)effectSetting) != (char*)foundVal1->baseForm &&
               savedVal2->source == (void*)effectRef->source) {
        BSStr* dstStr;
        const char* srcPtr;
        if (BSString_GetLength_49ae0(&foundVal1->effectDesc.data)) {
            unsigned int existingLength = BSString_GetLength_49ae0(&foundVal1->effectDesc.data);
            unsigned int newLength = BSString_GetLength_49ae0(&this->effectDescription);
            if (existingLength + newLength + 1 < this->effectDescription.capacity) {
                BSString_Append_497e0(&foundVal1->effectDesc.data, " ");
                const char* s = *(const char**)&this->effectDescription;
                emptyStr = str_Empty_19;
                BSString_Append_497e0(&foundVal1->effectDesc.data, s ? s : emptyStr);
                srcPtr = foundVal1->effectDesc.data;
                dstStr = (BSStr*)&this->effectDescription;
                goto do_set_effects;
            }
            emptyStr = str_Empty_19;
        }
        srcPtr = *(const char**)&this->effectDescription;
        dstStr = (BSStr*)&foundVal1->effectDesc.data;
    do_set_effects:
        BSString_Set_0d710(dstStr, srcPtr ? srcPtr : emptyStr, 0);
        const char* effStr = *(const char**)&this->effectDescription;
        GFxVal tmpVal(effStr ? effStr : emptyStr);
        SetMember((char*)foundVal1, "strEffects", &tmpVal);
    }

    if (effectItem) {
        EffectSetting* itemData = (EffectSetting*)*(char**)&effectItem->baseEffect;
        float baseDur = (itemData->data.flags & 0x600) != 0 ? 0.0f : itemData->data.taperDuration;
        int dur = EffectItem_GetDuration(effectItem);
        if ((float)dur + baseDur > 0.0f) {
            float total = effectRef->duration;
            float elapsed = effectRef->elapsedSeconds;
            cardVal.SetNumber(total - elapsed);
            SetMember((char*)cardEntry, "timeRemaining", &cardVal);
        }
    }

    bool isNeg = EffectItem_IsHostile((char*)effectItem) || ((effectSetting->data.flags >> 2) & 1) != 0;
    cardVal.SetBool(isNeg);
    SetMember((char*)foundVal1, "negativeEffect", &cardVal);

    if (!*(uint8_t*)&dummyOut || savedVal2->source == (void*)effectRef->source) {
        entryKey = (char*)effectRef->spell;
        Pair newPair;
        newPair.first = foundVal1;
        newPair.second = effectRef;
        BSTScatterTable_Insert_55010(&this->cardsBySpell, &entryKey, &newPair, &dummyOut);
    }

    return 1;
}
