// TESActorBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESActorBase.h
#include "types/TESFullName.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1406c6cb0.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadGameBuffer.h"
#include "types/ActorValueOwner.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESActorBase.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESNPC.h"
#include <string.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include <math.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include "types/TESObjectARMO.h"
#include "types/TESObjectWEAP.h"
#include "types/_enums.h"
#include "types/TESBoundObject.h"

namespace {
// Struct_1403b00c0_self: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1403b00c0_self {
    unsigned char _pad_0[0x4];
    short unk04;                        // 04
    short unk06;                        // 06
    unsigned char _pad_8[0x6];
    unsigned short unk0E;  // 0E
    unsigned char _pad_10[0x4];
    short unk14;  // 14
    unsigned char _pad_16[0x6A];
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0x2C];        // 84
};
}

namespace {
// Struct_1403b0350_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b0350_vt {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b0350_vt) == 0x28, "Struct_1403b0350_vt layout");
}

namespace {
// Struct_1403b0550_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b0550_buf {
    unsigned char _pad_0[0x1B];
    unsigned char headerChangeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveFormBuffer)
};
static_assert(sizeof(Struct_1403b0550_buf) == 0x20, "Struct_1403b0550_buf layout");
}
extern "C" unsigned char sub_1401de960(char* a);
extern "C" unsigned char sub_1401de9a0(char* a);
extern "C" unsigned char TESAIForm_GetConfidence(char* a);  // 1401dead0
extern "C" unsigned int TESAIForm_GetEnergy(char* a);  // 1401deb20
extern "C" unsigned char sub_1401debb0(char* a);
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" void TESActorBaseData_AddChangeFlags(char* a, char* b);  // 1401dd9f0
extern "C" bool BGSSaveLoadGame_ShouldAddChanges(char* a, char* b, int c);  // 140616c40
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_143223e18;
extern "C" void TESActorBaseData_RemoveChangeFlags(char* a, char* b);  // 1401dda00
extern "C" void TESForm_RemoveChange(char* a, char* b);  // 1401e56b0
extern "C" bool BGSSaveLoadGame_ShouldRemoveChanges(char* a, char* b);  // 140616e30
extern "C" void TESActorBaseData_SaveGame(char* self, char* obj);  // 1401dda10
extern "C" void TESSpellList_SaveGame(char* self, char* saveBuffer);  // 1401f2140
extern "C" void TESAIForm_SaveGame(char* self, char* apSaveGameBuffer);  // 1401def00
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void TESActorBaseData_LoadGame(char* self, char* loadBuffer);  // 1401ddaf0
extern "C" void TESSpellList_LoadGame(char* self, char* stream);  // 1401f2280
extern "C" void TESAIForm_LoadGame(char* self, char* apLoadGameBuffer);  // 1401defb0
extern "C" char* BGSLoadGameBuffer_LoadStringA_37b30(char* self, char* out);  // 140637b30
extern "C" long long UpdateTaggedString(char** self, char* str);  // 14020d150
extern "C" char DAT_14369a278[];
extern "C" void TESActorBase_dtor_cb6e0(void* self);  // 1403cb6e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" char BGSSaveLoadGame_GetChange(void* g, void* obj, unsigned mask);  // 140616dc0
namespace {
struct Glob {
    char pad[0x340];
    unsigned f;
    bool b1() const { return (f >> 1) & 1; }
};
}
namespace {
struct Obj {
    char pad[0x10];
    unsigned flags;
    bool b21() const { return (flags >> 0x15) & 1; }
};
}
struct ProcessLists;
extern "C" void ProcessLists_IterateMobs(void* a, void* b);  // 14077ece0
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" char DAT_14185a538[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct IterLocal {
    void* vt;
    int state;
    int pad;
    void* obj;
    unsigned char flag;
};
}
#pragma comment(linker, "/alternatename:sub_140eb1100_arg=sub_140eb1100")
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BGSPerkRankArray_dtor_db0c0(void*);  // 1401db0c0
extern "C" void BGSAttackDataForm_dtor_d1a10(void*);  // 1401d1a10
extern "C" void BGSKeywordForm_dtor_d8600(void*);  // 1401d8600
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void TESAIForm_dtor_de7b0(void*);  // 1401de7b0
extern "C" void TESSpellList_dtor_f0a90(void*);  // 1401f0a90
extern "C" void TESContainer_dtor_e0000(void*);  // 1401e0000
extern "C" void TESActorBaseData_dtor_dc550(void*);  // 1401dc550
extern "C" void TESBoundObject_dtor_79110(void** a);  // 140279110
extern "C" char DAT_1417df548[];
extern "C" char DAT_14185e6d0[];
extern "C" char DAT_1417e1430[];
struct TESActorBaseData;
extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de2c8[];
extern "C" char desc_1420df648[];
extern "C" char desc_1420dfe70[];
extern "C" float CombatFormulas_CalcWeaponDamage(void* a, TESObjectWEAP* b, float x2, float x3, unsigned char f);  // 14041e980

// sub_1403b00c0  name: TESActorBase::GetActorValue  // src: COMMONLIB (vtable slot 0x1: float GetActorValue(ActorValue a_akValue) const override)
// sub_1403b00c0: switch on field id a2 over record a1, returns the field value as float.
float TESActorBase::GetActorValue_1403b00c0(int fieldId /* src: GUESS (high) */) {
    SKD_FN(1403b00c0);
    ActorValueOwner* self /* src: GUESS (high) */ = (ActorValueOwner*)(void*)this;
    int value = 0;  // src: GUESS (medium)
    switch (fieldId) {
    case 0:
        value = sub_1401de960((char*)self - 0x38);
        return value;
    case 1:
        value = TESAIForm_GetConfidence((char*)self - 0x38);
        return value;
    case 2:
        value = (unsigned char)TESAIForm_GetEnergy((char*)self - 0x38);
        return value;
    case 3:
        value = (((Struct_1403b00c0_self*)self)[-1].unk80 >> 0xD) & 3;
        return value;
    case 4:
        value = sub_1401debb0((char*)self - 0x38);
        return value;
    case 5:
        value = sub_1401de9a0((char*)self - 0x38);
        return value;
    case 0x18:
        value = ((Struct_1403b00c0_self*)self)[-1].unk14;
        return value;
    case 0x19:
        value = ((Struct_1403b00c0_self*)self)[-1].unk04;
        return value;
    case 0x1A:
        value = ((Struct_1403b00c0_self*)self)[-1].unk06;
        return value;
    case 0x1E:
        value = ((Struct_1403b00c0_self*)self)[-1].unk0E;
        return value;
    default:
        return 0.0f;
    }
}

// sub_1403b0350  name: TESActorBase::ModBaseActorValue  // src: COMMONLIB (vtable slot 0x5: void ModBaseActorValue(ActorValue a_akValue, float a_value) override)
// Reads the current value through vtable slot 3, then writes back value + delta through slot 4.
__int64 TESActorBase::ModBaseActorValue(unsigned int actorValue /* src: GUESS (medium) */, float delta /* src: GUESS (high) */) {
    SKD_FN(1403b0350);
    ActorValueOwner* self = (ActorValueOwner*)(void*)this;
    Struct_1403b0350_vt* vt = (Struct_1403b0350_vt*)*(void**)self;  // src: GUESS (medium)
    float baseValue = (*(float (**)(void*))vt->unk18)(self);  // src: GUESS (medium)
    return ((long long (*)(void*, unsigned int, float))((const ActorValueOwner_vtbl*)vt)->SetBaseActorValue)(self, actorValue, baseValue + delta);
}

namespace {
// the embedded actor base data of this form, formed before the change flags are read
inline char* ChangeData_1403b0460(TESActorBase* self) {
    return (char*)&static_cast<TESActorBaseData&>(*self);
}
}

// sub_1403b0460  name: TESActorBase::AddChange  // src: COMMONLIB (vtable slot 0xa: bool AddChange(std::uint32_t a_changeFlags) override)
// sub_1403b0460: dispatch on manager lookup; tail-calls sub_1401e5650 on miss, else sub_1401dd9f0 and returns 1.
// body: MUDCRAB (unmapped/support/Obj3b0460.cpp)
char TESActorBase::AddChange_1403b0460(uint32_t changeFlags /* src: GUESS (high) */) {
    SKD_FN(1403b0460);
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(uintptr_t)this->formID)) {
        if (BGSSaveLoadGame_ShouldAddChanges(pSaveLoadGame, (char*)this, 0)) {
            ((void (*)(void*, uint32_t))TESActorBaseData_AddChangeFlags)(ChangeData_1403b0460(this), changeFlags);
            return 1;
        }
        return 0;
    }
    return this->TESForm::AddChange(changeFlags);
}

// sub_1403b04e0  name: TESActorBase::RemoveChange  // src: COMMONLIB (vtable slot 0xb: void RemoveChange(std::uint32_t a_changeFlags) override)
void TESActorBase::RemoveChange(uint32_t changeFlags /* src: GUESS (high) */) {
    SKD_FN(1403b04e0);
    // Owner-gated path touches the 0x30 data-component slot; otherwise the generic change path.
    if (TESDataHandler_IsFormIDCreated((char*)(*(void**)&g_pTESDataHandler), (char*)(unsigned long long)this->formID) &&
        BGSSaveLoadGame_ShouldRemoveChanges((char*)(*(void**)&pSaveLoadGame), (char*)this))
        TESActorBaseData_RemoveChangeFlags((char*)&(*(void**)&static_cast<TESActorBaseData&>(*this)), (char*)(unsigned long long)changeFlags);
    else
        TESForm_RemoveChange((char*)this, (char*)(unsigned long long)changeFlags);
}

// sub_1403b0550  name: TESActorBase::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1403b0550: dispatches four sub-object calls on a1, then conditionally calls via a1+0xd8 vtable into sub_140639b90 when bit 5 of a2+0x1b is set.
void TESActorBase::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403b0550);
    Struct_1403b0550_buf* buf = (Struct_1403b0550_buf*)apSaveGameBuffer;
    ((TESForm*)this)->TESForm::SaveGame((BGSSaveFormBuffer*)buf);
    TESActorBaseData_SaveGame((char*)&static_cast<TESActorBaseData&>(*this), (char*)buf);  // embedded actor base data
    TESSpellList_SaveGame((char*)&static_cast<TESSpellList&>(*this), (char*)buf);  // spell/effect list
    TESAIForm_SaveGame((char*)&static_cast<TESAIForm&>(*this), (char*)buf);  // AI form
    if ((*(unsigned*)buf->headerChangeFlags >> 5) & 1) {  // save flag bit 5 gates the extra step
        // virtual slot 5 on the embedded TESFullName sub-object (no header for it)
        const char* text = (const char*)(void*)static_cast<TESFullName&>(*this).GetFullName();  // src: GUESS (medium)
        BGSSaveGameBuffer_SaveString((char*)buf, text, 0);
    }
}

// sub_1403b05d0  name: TESActorBase::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
long long TESActorBase::LoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403b05d0);
    long long result;  // src: GUESS (medium)
    char text[0x110];  // src: GUESS (low)
    ((TESForm*)this)->TESForm::LoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
    TESActorBaseData_LoadGame((char*)&static_cast<TESActorBaseData&>(*this), apLoadGameBuffer);
    TESSpellList_LoadGame((char*)&static_cast<TESSpellList&>(*this), apLoadGameBuffer);
    TESAIForm_LoadGame((char*)&static_cast<TESAIForm&>(*this), apLoadGameBuffer);
    result = ((BGSLoadFormBuffer*)apLoadGameBuffer)->changeFlags >> 5;  // src: GUESS (confidence: medium) (read off the code: member BGSLoadFormBuffer*)
    if (((BGSLoadFormBuffer*)apLoadGameBuffer)->changeFlags & 0x20) {
        BGSLoadGameBuffer_LoadStringA_37b30(apLoadGameBuffer, text);
        // Set a TLS flag around the name-set call, then restore it.
        unsigned tlsSlot = *(unsigned*)g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium)
        int* tlsFlag = (int*)&tlsBase->memContext;  // src: GUESS (medium)
        int savedFlag = *tlsFlag;  // src: GUESS (low)
        *tlsFlag = 0x65;
        result = UpdateTaggedString((char**)&this->fullName, text);
        *tlsFlag = savedFlag;
    }
    return result;
}

// sub_1403cbc60  name: TESActorBase::~TESActorBase  // src: COMMONLIB (vtable slot 0x0: ~TESActorBase() override)
// sub_1403cbc60: scalar deleting destructor (base dtor, then sized free of 0x150 bytes when flag bit 0 is set); returns this.
TESActorBase* TESActorBase::DeletingDtor(unsigned int dl) {
    SKD_FN(1403cbc60);
    TESActorBase_dtor_cb6e0(this);
    if ((dl & 1) != 0)
        operator_delete_sized(this, 0x150u);
    return this;
}

// sub_1403b03c0  name: TESActorBase::ShouldRunInitDefaultWorn  // src: FO4_PDB (order: between 1403b03a0 and 1403b0460; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 245, here 154)
bool TESActorBase::ShouldRunInitDefaultWorn(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1403b03c0);
    TESNPC* self = (TESNPC*)this;
    bool passes = true;  // src: GUESS (medium)
    if ((*(Glob**)&pSaveLoadGame)->b1()) {
        if (((Obj*)obj)->b21()) {
            if (BGSSaveLoadGame_GetChange((*(Glob**)&pSaveLoadGame), obj, 0x8000020) != 0) return false;
        }
    } else {
        if (((char (*)(void*, bool))(*(const TESObjectREFR_vtbl**)obj)->IsDead)(obj, true) != 0) {  // class: GUESS (confidence: medium) (read, not recorded)
            if (BGSSaveLoadGame_GetChange((*(Glob**)&pSaveLoadGame), obj, 0x400) != 0) passes = false;  // src: GUESS (low)
            return passes;  // src: GUESS (low)
        }
    }
    return passes;  // src: GUESS (low)
}

// sub_1403b06b0  name: TESActorBase::Reset3DForLoadedActors  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESActorBase::Reset3DForLoadedActors: goes over the loaded actors of this base with the visitor Reset3DMobIterator, and the player; Revert and LoadGame of the NPC call it)
PlayerCharacter* TESActorBase::Reset3DForLoadedActors(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1403b06b0);
    TESNPC* self = (TESNPC*)this;
    PlayerCharacter* result = 0;  // src: GUESS (high)
    if (flag) {
        try {
            IterLocal iterState;  // src: GUESS (medium)
            iterState.vt = Reset3DMobIterator_vftable;
            iterState.obj = self;
            iterState.flag = flag;
            iterState.state = 0;
            ProcessLists_IterateMobs(ProcessLists_pInstance, &iterState);
            iterState.state = 1;
            ProcessLists_IterateMobs(ProcessLists_pInstance, &iterState);
            result = g_pPlayer;
            // Dispatch only when the player's tracked reference matches the target.
            if ((char*)g_pPlayer->data.objectReference == (char*)self) {
                AIProcess* currentProcess = g_pPlayer->currentProcess;
                if (currentProcess)
                    AIProcess_Set3DUpdateFlag((char*)currentProcess, (char*)(size_t)flag);
            }
        } catch (...) {
            throw;
        }
    }
    return result;
}

// sub_1403cb6e0  name: TESActorBase::~TESActorBase  // src: LE_MAP (??1TESActorBase@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** TESActorBase::Destruct() {
    SKD_FN(1403cb6e0);
    TESNPC* self = (TESNPC*)this;
    BGSPerkRankArray_dtor_db0c0((void**)self + 0x27);
    BGSAttackDataForm_dtor_d1a10((void**)self + 0x25);
    BGSKeywordForm_dtor_d8600((void**)self + 0x22);
    *(void**)&static_cast<BGSSkinForm&>(*self) = BaseFormComponent_vftable;
    BGSDestructibleObjectForm_dtor_d26f0((void**)self + 0x1E);
    *(void**)&static_cast<ActorValueOwner&>(*self) = ActorValueOwner_vftable;
    *(void**)&static_cast<TESFullName&>(*self) = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((TESActorBase*)((void**)self))->fullName.data);
    *(void**)&static_cast<TESFullName&>(*self) = BaseFormComponent_vftable;
    TESAIForm_dtor_de7b0((void**)self + 0x16);
    TESSpellList_dtor_f0a90((void**)self + 0x14);
    TESContainer_dtor_e0000((void**)self + 0x11);
    TESActorBaseData_dtor_dc550((void**)self + 6);
    return ((void** (*)(void**))TESBoundObject_dtor_79110)((void**)self);
}

// sub_1403afef0  name: TESActorBase::SetAutoCalc  // src: COMMONLIB (vtable slot 0x3f: void SetAutoCalc(bool a_autoCalc) override)
// sub_1403afef0: checks form type 0x2B at +0x1A and forwards (+0x30, 0x10, a2, 1) to sub_1401dd2c0.
void TESActorBase::SetAutoCalc(bool autoCalc /* src: GUESS (medium) */) {
    SKD_FN(1403afef0);
    TESNPC* self /* src: GUESS (high) */ = (TESNPC*)this;
    // Only actor bases of type 0x2B carry the auto-calc flag.
    if (self->formType == 0x2B) {
        TESActorBaseData_SetFlagBit(&static_cast<TESActorBaseData&>(*self), 0x10, autoCalc, 1);
    }
}

// sub_1403aff20  name: TESActorBase::GetDesirability  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESActorBase::GetDesirability: rates an armour or a weapon for an actor; the functions that look for the best weapon or armour compare the results)
// sub_1403aff20 -- per-form-type scalar (this = owner, form): ARMO (0x1a) -> TESObjectARMO word@+0x200 * 0.01; 0x1f -> 100.0;
// WEAP (0x29) -> sub_14041e980(owner+0xe8 or null, weap, 1.0, 1.0, 0); AMMO (0x2a) -> 1.0 when the cast succeeds; else 0.
float TESActorBase::GetDesirability(TESBoundObject* form /* src: GUESS (high) */) {
    SKD_FN(1403aff20);
    TESNPC* self /* src: GUESS (high) */ = (TESNPC*)this;
    if (!form) return 0.0f;
    switch (form->formType) {
    case FormType::kArmor: {
        // RTDynamicCast to TESObjectARMO; null means the form is not an armor
        TESObjectARMO* armo = (TESObjectARMO*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dfe70, 0);  // src: GUESS (medium)
        if (!armo) return 0.0f;
        return (float)*(unsigned short*)&armo->armorRating * 0.01f;
    }
    case FormType::kLight:
        return 100.0f;
    case FormType::kWeapon: {
        // RTDynamicCast to TESObjectWEAP; the owner's +0xe8 field is passed when present
        TESObjectWEAP* weap = (TESObjectWEAP*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420df648, 0);  // src: GUESS (medium)
        if (!weap) return 0.0f;
        return CombatFormulas_CalcWeaponDamage(self ? (void*)&static_cast<ActorValueOwner&>(*self) : 0, weap, 1.0f, 1.0f, 0);
    }
    case FormType::kAmmo:
        if (RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de2c8, 0)) return 1.0f;
        return 0.0f;
    }
    return 0.0f;
}

// sub_1403cd8d0  name: TESActorBase::SetObjectVoiceType  // src: COMMONLIB (vtable slot 0x48)
void TESActorBase::SetObjectVoiceType_1403cd8d0(unsigned long long b) {
    SKD_FN(1403cd8d0);
    *(unsigned long long*)&this->voiceType = b;
}
