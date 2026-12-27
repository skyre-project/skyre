// BGSAbilityPerkEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAbilityPerkEntry.h
#include "types/SpellItem.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/BGSAbilityPerkEntry.h"
#include <windows.h>
#include <intrin.h>
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct SpellItem;
struct TESFile;
struct TESForm;

// Opaque_140395f80_scratch1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140395f80_scratch1;

// Opaque_140395f80_scratch2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140395f80_scratch2;

// Opaque_140395fc0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140395fc0_unusedArg3;

// Opaque_140395fc0_unusedArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140395fc0_unusedArg4;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];
extern "C" char DAT_1421a3788;
extern "C" void Actor_AddSpell(Actor* a, MagicItem* b);  // 1406d3d60
extern "C" bool Actor_RemoveSpell(Actor* actor /* src: GUESS (medium) */, SpellItem* spell /* src: GUESS (low) */);  // 1406d3f70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141857148[];

// sub_140395e20  name: BGSAbilityPerkEntry::InitItem  // src: COMMONLIB (vtable slot 0x6: void InitItem(TESFile* a_owner) override)
// Lazy SpellItem cast of a1->[0x10] (via form lookup); on null, re-entrancy-guarded vcall slot 0x190 on a2.
void BGSAbilityPerkEntry::InitItem(TESFile* owner) {
    SKD_FN(140395e20);
    __int64 ability = (long long)this->ability;  // src: GUESS (high) (cached SpellItem slot at +0x10)
    if (ability) {
        unsigned itempint /* name src: FO4_PDB */ = ability;  // name was: formId (GUESS medium) (form id key passed by address to AddCompileIndex)
        TESFile* fileCtx = TESForm_GetFile((TESForm*)owner, -1);  // src: GUESS (low) (file-side context for AddCompileIndex)
        TESForm_AddCompileIndex((TESForm*)&itempint, fileCtx);
        TESForm* form = TESForm_GetFormByNumericID(itempint);  // src: GUESS (medium) (form lookup result)
        ability = (__int64)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);
        *(__int64*)&this->ability = ability;
        if (!ability && !g_BGSBipedModelList_ResolveListFormRef_flag) {
            // re-entrancy guard around the owner's vcall
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            ability = (long long)((TESForm*)owner)->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
    }
    return;
}

// sub_140395ec0  name: BGSAbilityPerkEntry::Load  // src: COMMONLIB (vtable slot 0x7: bool Load(TESFile* a_file) override)
bool BGSAbilityPerkEntry::Load(TESFile* file) {
    SKD_FN(140395ec0);
    unsigned subRecordType = file->GetCurrentSubRecordType();  // src: GUESS (medium) (DATA / PRKF tags compared below)
    if (!subRecordType) return 1;
    for (;;) {
        if (subRecordType != 0x41544144) {  // 'DATA'
            if (subRecordType == 0x464B5250) return 1;  // 'PRKF' end of perk
        } else {
            if (file->actualChunkSize != 4) return 0;
            unsigned iabilityID /* name src: FO4_PDB */ = 0;  // name was: abilityFormId (GUESS medium) (4-byte form ID read from DATA)
            file->ReadData(&iabilityID, 4);
            if (file->isBigEndian) iabilityID = _byteswap_ulong(iabilityID);
            *(unsigned long long*)&this->ability = iabilityID;
        }
        if (!file->NextChunk()) return 1;
        subRecordType = file->GetCurrentSubRecordType();
        if (!subRecordType) return 1;
    }
}

// sub_140395f80  name: BGSAbilityPerkEntry::ApplyPerkEntry  // src: COMMONLIB (vtable slot 0xa: void ApplyPerkEntry(Actor* a_actor) override)
// sub_140395f80: if obj->+0x10 is non-null, call sub_1406d3d60(a2, p) then tail-call sub_1406d7850(a2, 0.0f).
void BGSAbilityPerkEntry::ApplyPerkEntry(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(140395f80);
    SpellItem* ability = this->ability;  // src: GUESS (medium)
    if (ability) {
        // sub_1406d3d60 is Actor::AddSpell
        Actor_AddSpell(apActor, ability);
        Opaque_140395f80_scratch1* scratch1;  // src: GUESS (low)
        Opaque_140395f80_scratch2* scratch2;  // src: GUESS (low)
        apActor->UpdateMagic(0.0f, (Opaque_1406d7850_param_3*)scratch1, (Opaque_1406d7850_param_4*)scratch2);
    }
}

// sub_140395fc0  name: BGSAbilityPerkEntry::RemovePerkEntry  // src: COMMONLIB (vtable slot 0xb: void RemovePerkEntry(Actor* a_actor) override)
// sub_140395fc0: if (this->+0x10) { sub_1406d3f70((Actor*)a2, v3); sub_1406d7850(a2, 0.0f); } (tail call)
void BGSAbilityPerkEntry::RemovePerkEntry(Actor* actor /* src: COMMONLIB (high) */) {
    SKD_FN(140395fc0);
    MagicItem* ability = (MagicItem*)(*(long long*)&this->ability);
    if (ability) {
        // sub_1406d3f70 is Actor::RemoveSpell
        Actor_RemoveSpell(actor, (SpellItem*)ability);
        Opaque_140395fc0_unusedArg3* unusedArg3;  // src: GUESS (low)
        Opaque_140395fc0_unusedArg4* unusedArg4;  // src: GUESS (low)
        // Actor::Update with delta 0.0f; the extra args are never set here
        actor->UpdateMagic(0.0f, (Opaque_1406d7850_param_3*)unusedArg3, (Opaque_1406d7850_param_4*)unusedArg4);
    }
}

// sub_1403980f0  name: BGSAbilityPerkEntry::~BGSAbilityPerkEntry  // src: COMMONLIB (vtable slot 0x3: ~BGSAbilityPerkEntry() override)
BGSAbilityPerkEntry* BGSAbilityPerkEntry::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403980f0);
    *(void**)this = BGSPerkEntry_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
