// MagicItemCreationHelpers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemCreationHelpers.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MagicItemCreationHelpers.cpp.
#include "types/MagicItemCreationHelpers.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESFullName.h"
#include "types/TESNPC.h"
#include "types/MemoryManager.h"
#include "types/TESDataHandler.h"
#include "types/AlchemyItem.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct AlchemyItem;
struct MemoryManager;
struct TESNPC;
namespace {
// Struct_140640180_subObj_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140640180_subObj::unk10; class not known)
struct Struct_140640180_subObj_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140640180_subObj_unk10) == 0x28, "Struct_140640180_subObj_unk10 layout");
}
namespace {
// Struct_140640180_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140640180_subObj {
    unsigned char _pad_0[0x10];
    Struct_140640180_subObj_unk10* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140640180_subObj) == 0x18, "Struct_140640180_subObj layout");
}
struct AlchemyItemT;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void* AlchemyItem_ctor(AlchemyItem* self);
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned int TESBoundObject_CopyBoundData(TESNPC* self, void* other);
extern "C" void BGSCreatedObjectManager_SetEffectItemData(TESForm* self, void* other);
extern "C" void UpdateTaggedString(const void* dst, const char* src);
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" const char* DAT_1420ac890;
extern "C" const char* DAT_1420ac8a8;

// sub_140640180  name: MagicItemCreationHelpers::CreateNewPotion  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MagicItemCreationHelpers::CreateNewPotion: makes an AlchemyItem of the given effects, a potion or a poison; AddPotion and AddPoison call it when there is no such item yet)
// Builds a "%s%s" prefixed string for a 0x168-byte object and dispatches it via vtable; returns the object.
// static
TESNPC* MagicItemCreationHelpers::CreateNewPotion(TESForm* self_ /* src: GUESS (low) */, unsigned char variant /* src: GUESS (low) */) {
    SKD_FN(140640180);
    char nameBuf[272];  // src: GUESS (medium) (formatted name buffer, 0x104 cap)
    if (*(int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    AlchemyItem* mem = (AlchemyItem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium) (raw 0x168 allocation)
    TESNPC* obj;  // src: GUESS (medium) (0x168-byte object)
    if (mem)
        obj = (TESNPC*)AlchemyItem_ctor(mem);  // src: GUESS (low)
    else
        obj = 0;
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject((int)(unsigned int)variant + 0xC8);  // src: GUESS (low) (lookup by variant index)
    if (form) {
        obj->Copy(form);
        TESBoundObject_CopyBoundData(obj, form);  // src: GUESS (low)
    } else {
        ((void (*)(void*, int))(*(TESNPC_vtbl**)obj)->GetCombatStyle)(obj, 1);
        ((void (*)(void*, unsigned int))(*(TESNPC_vtbl**)obj)->GetAsForm)(obj, variant);
    }
    if (self_->formFlags)
        BGSCreatedObjectManager_SetEffectItemData(self_, obj);  // src: GUESS (low)
    if (obj->changeFlags) {
        Struct_140640180_subObj* subObj = (Struct_140640180_subObj*)*(char**)obj->voiceType;  // src: GUESS (low) (owner sub-object)
        if (subObj) {
            const char* prefix = sCreatedPotionNamePrefix;  // src: GUESS (medium) (prefix chosen by variant)
            if (variant)
                prefix = sCreatedPoisonNamePrefix;
            const char* name = ((TESFullName*)&subObj->baseEffect->unk20)->GetFullName();  // src: GUESS (medium) (object name string)
            crt_sprintf_s_18990(nameBuf, 0x104, "%s%s", prefix, name);
            ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high) (TLS block pointer)
            int* threadFlag = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium) (per-thread flag slot)
            int savedFlag = *threadFlag;  // src: GUESS (medium) (saved while string is set)
            *threadFlag = 0x65;
            UpdateTaggedString(&obj->actorData, nameBuf);  // src: GUESS (low)
            *threadFlag = savedFlag;
        }
    }
    g_pTESDataHandler->AddFormToDataHandler((BGSExplosion*)obj);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
