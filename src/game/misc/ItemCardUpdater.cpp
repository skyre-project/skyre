// ItemCardUpdater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemCardUpdater.h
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
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1409472c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409472c0_unk10 {
    unsigned char _pad_0[0xC4];
    unsigned int unkC4;  // C4
};
}
namespace {
// Struct_1409472c0_ammoForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409472c0_ammoForm {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x30];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unk118;               // 118
};
}
namespace {
// Struct_1409472c0_bookForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409472c0_bookForm {
    unsigned char _pad_0[0x110];
    unsigned char unk110;  // 110
    unsigned char _pad_111[0x17];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
}
// Opaque_1409472c0_effItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409472c0_effItem;
namespace {
// Struct_1409472c0_ingrForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409472c0_ingrForm {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0xA4];
    unsigned char unk110;  // 110
    unsigned char _pad_111[0x7];
    unsigned char unk118;  // 118
    unsigned char _pad_119[0x1F];
    unsigned short unk138;  // 138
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
struct EnchantmentItem;
struct MagicItem;
struct TESForm;

// sub_140946fe0  name: ItemCardUpdater::GetItemCharge  // src: LE_MAP (?GetItemCharge@ItemCardUpdater@@SAMPAVItemChange@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 6.7)
// sub_140946fe0: computes a percentage (float) from form/count data via callee chain; returns 100.0 on failure paths.
// static
float ItemCardUpdater::GetItemCharge(InventoryEntryData* self /* src: GUESS (medium) */, char forceAlt /* src: GUESS (low) */) {
    SKD_FN(140946fe0);
    float defaultPct = kFloat_100;  // src: GUESS (medium)
    if (!self)
        return defaultPct;  // src: GUESS (low)
    int chargeFlag = 0;  // src: GUESS (low)
    TESForm* form = (TESForm*)((long long*)self)[0];  // src: GUESS (medium)
    Struct_140228200* extra = (Struct_140228200*)((long long*)self)[1];  // src: GUESS (medium)
    TESForm* fallback;  // src: GUESS (low)
    if (extra)
        fallback = (TESForm*)extra->extraList;
    else
        fallback = 0;
    TESForm* resource = (TESForm*)((EnchantmentItem * (*)(TESForm * form, void* fallback)) TESEnchantableForm_GetFormEnchanting)(form, fallback);  // src: GUESS (medium)
    unsigned short count = ((unsigned int (*)(TESForm* form, void* b))TESEnchantableForm_GetFormBaseCharge)(form, fallback);  // src: GUESS (medium) (GetEnchantmentCharge)
    if (!resource || !count)
        return defaultPct;  // src: GUESS (low)
    float pct;  // src: GUESS (medium)
    if (forceAlt || !self->HasMatchingExtraList()) {
        if (!fallback)
            return defaultPct;  // src: GUESS (low)
        pct = ((ItemChange*)self)->GetItemCurrentCharge();
    } else {
        chargeFlag = ((BaseExtraList * (*)(void* s, char flag)) InventoryEntryData_GetWornExtra)(self, 1) == 0;
        unsigned index = ((int (*)(const MagicItem* o, int flag))MagicUtilities_GetAssociatedResource)((const MagicItem*)resource, chargeFlag);  // src: GUESS (medium)
        if (index == 0xFFFFFFFFu) {
            pct = 0.0f;
        } else {
            ActorValueOwner* table = (ActorValueOwner*)(g_pPlayer + 0xb8);  // src: GUESS (medium)
            pct = table->GetActorValue(index);
        }
    }
    return (pct * defaultPct) / (float)(int)count;
}
