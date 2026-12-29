// TESFlora: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFlora.h
#include "types/ActivateTextBuffer.h"
#include "types/TESObjectACTI.h"
#include <windows.h>
#include "types/TESFlora.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14026dab0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026dab0_dst {
    unsigned char _pad_0[0x8];
    unsigned short len;  // 08  // src: FO4_PDB (confidence: medium) (BSStringT<char,-1,DynamicMemoryManagementPol>::sLen)
};
static_assert(sizeof(Struct_14026dab0_dst) == 0xA, "Struct_14026dab0_dst layout");
}
extern "C" char DAT_141811128[];
extern "C" char DAT_1418113c8[];
extern "C" char DAT_141811400[];
extern "C" char DAT_141811440[];
extern "C" char DAT_141811468[];
extern "C" char DAT_141811490[];
extern "C" char DAT_1418114c8[];
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char* TESProduceForm_ctor(char* a);  // 1401ee440
extern "C" unsigned int TESObjectACTI_InitializeData(char* a);  // 140279750
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESObjectACTI_LoadActivatorData(TESObjectACTI* a, TESFile* b);  // 140279900
extern "C" void TESProduceForm_InitComponent(char* a, char* b);  // 1401ee500
extern "C" char TESObjectACTI_GetActivateText(TESObjectACTI* a, TESObjectREFR* b, void* c, void* d);  // 14027a320
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" char DAT_14180ed34[];
extern "C" void* DAT_1420ad268;
extern "C" void* DAT_1420aecf0;
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" long long DAT_143230778;
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14026d7c0  name: TESFlora::TESFlora  // src: EXE (RTTI TESFlora; constructor stores vtbl_141811128)
// TESFlora::TESFlora (ctor): base init, vtable stores, flag byte at +0x1A, post-init calls.
TESFlora* TESFlora::Construct() {
    SKD_FN(14026d7c0);
    try {
        this->TESObjectACTI::Construct();
        TESProduceForm_ctor((char*)&static_cast<TESProduceForm&>(*this));
        (*(void**)this) = TESFlora_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = TESFlora_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESFlora_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESFlora_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESFlora_vftable_BGSOpenCloseForm;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESFlora_vftable_BGSKeywordForm;
        (*(void**)&static_cast<TESProduceForm&>(*this)) = TESFlora_vftable_TESProduceForm;
        this->formType = 0x27;  // flag byte at +0x1A
        TESForm_SetInitialized((char*)this, (char*)1);
        TESObjectACTI_InitializeData((char*)this);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14026d900  name: TESFlora::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14026d900: parse loop over 4CC tagged records; stores PFCP/PFIG/SNAM fields into a1.
bool TESFlora::Load(TESFile* mod) {
    SKD_FN(14026d900);
    unsigned produceChanceRaw;  // src: GUESS (medium)
    unsigned produceItemFormID;  // src: GUESS (medium)
    unsigned harvestSoundFormID;  // src: GUESS (medium)
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);
    unsigned recordType = mod->GetCurrentSubRecordType();  // src: GUESS (high) TESFile::GetCurrentSubRecordType
    if (!recordType)
        return 1;
    do {
        switch (recordType) {
        case 0x43504650:  // PFCP: produce chance bytes
            mod->ReadData(&produceChanceRaw, 4u);
            *(unsigned int*)&this->produceChance[0] = produceChanceRaw;
            break;
        case 0x47494650:  // PFIG: produce item form ID, byte-swapped for big-endian files
            produceItemFormID = 0;
            mod->ReadData(&produceItemFormID, 4u);
            if (*(char*)&mod->isBigEndian)
                produceItemFormID = _byteswap_ulong(produceItemFormID);
            *(unsigned long long*)&this->produceItem = produceItemFormID;
            break;
        case 0x4D414E53:  // SNAM: harvest sound form ID, byte-swapped for big-endian files
            harvestSoundFormID = 0;
            mod->ReadData(&harvestSoundFormID, 4u);
            if (*(char*)&mod->isBigEndian)
                harvestSoundFormID = _byteswap_ulong(harvestSoundFormID);
            *(unsigned long long*)&this->harvestSound = harvestSoundFormID;
            break;
        default:
            TESObjectACTI_LoadActivatorData(this, mod);  // TESObjectACTI::LoadActivatorData fallback
            break;
        }
        if (!mod->NextChunk())  // TESFile::NextChunk
            break;
        recordType = mod->GetCurrentSubRecordType();
    } while (recordType);
    return 1;
}

// sub_14026da40  name: TESFlora::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14026da40: if flags+0x10 bit 3 is clear, run init helpers and tail-call sub_1401e60b0(this,1); else return flags>>3.
unsigned int TESFlora::InitItemImpl_14026da40() {
    SKD_FN(14026da40);
    unsigned int flags = this->formFlags;
    if ((flags & 8) == 0) {
        this->InitActivatorData();
        // subobject at +0xC8 (TESProduceForm base)
        ::TESProduceForm_InitComponent((char*)&(*(void**)&static_cast<TESProduceForm&>(*this)), (char*)this);
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flags >> 3;
}

// sub_14026dab0  name: TESFlora::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// sub_14026dab0: builds "%s\n%s" description of a form via sub_140127190 when eligible; returns 1 on success, 0 otherwise.
char TESFlora::GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) (BSString& a_dst, string data at +0, length at +8) */) {
    SKD_FN(14026dab0);
    void* verbText;  // src: GUESS (low) (one of two global strings chosen by the pickup check)
    ActivateTextBuffer* displayName;  // src: GUESS (medium) (result of TESObjectREFR::GetDisplayFullName)
    if (this->produceItem && !(activator->formFlags & 0x2000)) {
        if (activator->IsCrimeToActivate()) {
            verbText = sSteal;
        } else {
            // Existing description already set on dst: keep it and return early.
            if (TESObjectACTI_GetActivateText(this, activator, dst, 0) && ((Struct_14026dab0_dst*)dst)->len)
                return 1;
            verbText = sHarvest;
            if (activator->IsCrimeToActivate())
                verbText = sSteal;
        }
        displayName = (ActivateTextBuffer*)activator->GetDisplayFullName();
        FormatString_27190(dst, str_SS_copy10, verbText, displayName);
        return 1;
    }
    return 0;
}

// sub_14026db80  name: TESFlora::CalculateDoFavor  // src: COMMONLIB (vtable slot 0x4d: bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) override)
// Tells whether a follower does the favour of harvesting the plant. If it is too far away, the follower says so instead.
char TESFlora::CalculateDoFavor(Actor* activator, char isFavor, TESObjectREFR* toActivate, float distance) {
    SKD_FN(14026db80);
    constexpr float kMaxDistance = 2.0f;
    constexpr unsigned kFavorDialogue = 4;
    constexpr unsigned kRefusal = 0x13;
    if (!isFavor || !(distance > kMaxDistance))
        return true;
    AIProcess_ProcessGreet_f45c0((long long)activator->currentProcess, activator, kFavorDialogue, kRefusal, g_pPlayer, nullptr, false, false, true, false);
    return false;
}

// sub_14026dc90  name: TESFlora::~TESFlora  // src: COMMONLIB (vtable slot 0x0: ~TESFlora() override)
// TESFlora ctor: sets vtables at +0x00/+0x30/+0x40/+0x78/+0x88/+0x90/+0xC8, calls base inits, optional deleting-free via flag bit 0.
TESFlora* TESFlora::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026dc90);
    (*(void**)this) = TESFlora_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFlora_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESFlora_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESFlora_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESFlora_vftable_BGSOpenCloseForm;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESFlora_vftable_BGSKeywordForm;
    (*(void**)&static_cast<TESProduceForm&>(*this)) = TESFlora_vftable_TESProduceForm;
    this->TESObjectACTI::ClearData();
    (*(void**)&static_cast<TESProduceForm&>(*this)) = BaseFormComponent_vftable;
    this->TESObjectACTI::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xe8u);
    return this;
}
