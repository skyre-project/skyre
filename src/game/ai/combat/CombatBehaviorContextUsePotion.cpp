// CombatBehaviorContextUsePotion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextUsePotion.h
#include "types/CombatBehaviorContextUsePotion.h"
#include "types/Struct_1408b4f40.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/AlchemyItem.h"
#include "types/Struct_1408b4fc0.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/Struct_1408d0b00.h"
#include "types/Struct_1408b3f80.h"
struct BGSSaveGameBuffer;
struct TESForm;
extern "C" void CombatBehaviorContextMagic_SaveGame(void* self, BGSSaveGameBuffer* x);
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);
struct BGSLoadGameBuffer;
extern "C" long long CombatBehaviorContextMagic_LoadGame(void* a, BGSLoadGameBuffer* b);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" void* RTDynamicCast_a97da(void* obj, long hint, void* from, void* to, int isref);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba38[];
struct CombatInventoryItemMagicT;
extern "C" long long* CombatBehaviorContextMagic_ctor(void*, CombatInventoryItemMagicT*);

// sub_1408d7dc0  name: CombatBehaviorContextUsePotion::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorContextUsePotion@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
long long CombatBehaviorContextUsePotion::SaveGame(BGSSaveGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(1408d7dc0);
    Struct_1408b4f40* self /* src: GUESS (medium) */ = (Struct_1408b4f40*)this;
    // Base serializer runs first, then the tag is written from the field at +0x20.
    CombatBehaviorContextMagic_SaveGame(self, arg);
    unsigned long long tagFormId = self->unk20;  // src: GUESS (low)
    return ((long long (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)arg, tagFormId, 0u);
}

// sub_1408d7e00  name: CombatBehaviorContextUsePotion::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorContextUsePotion@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.7)
AlchemyItem* CombatBehaviorContextUsePotion::LoadGame(BGSLoadGameBuffer* form /* src: GUESS (medium) */) {
    SKD_FN(1408d7e00);
    Struct_1408b4fc0* self /* src: GUESS (medium) */ = (Struct_1408b4fc0*)this;
    unsigned formId;  // src: GUESS (medium) (out-param of sub_140637ab0)
    CombatBehaviorContextMagic_LoadGame(self, form);
    formId = 0;
    form->ReadTag3((int*)&formId);
    TESForm* item = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) (lookup result)
    AlchemyItem* result = (AlchemyItem*)RTDynamicCast_a97da(item, 0, TESForm_TypeDescriptor, AlchemyItem_TypeDescriptor, 0);  // src: GUESS (medium) (dynamic cast result) [retyped result -> AlchemyItem: GUESS (confidence: low), read off the code]
    // cached in the controller's alchemy slot so later lookups can reuse it
    self->unk20 = result;
    return result;
}

// sub_1408d7c70  name: CombatBehaviorContextUsePotion::CombatBehaviorContextUsePotion  // src: LE_MAP (??0CombatBehaviorContextUsePotion@@QAE@PAVCombatInventoryItem@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 3.5 above the next one)
// sub_1408d7c70: calls sub_1408b3f80(a1,a2), stores a2[2] into a1[4], returns a1
Struct_1408d0b00* CombatBehaviorContextUsePotion::Construct_1408d7c70(Struct_1408b3f80* src /* src: GUESS (medium) */) {
    SKD_FN(1408d7c70);
    Struct_1408d0b00* self /* src: GUESS (medium) */ = (Struct_1408d0b00*)this;
    CombatBehaviorContextMagic_ctor(self, (CombatInventoryItemMagicT*)src);  // src: GUESS (low)
    // copy the source's slot 2 into self's slot 4 after InitState
    self->unk20 = src->unk10;
    return self;  // src: GUESS (low)
}
