// TESCombatStyle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCombatStyle.h
#include "types/TESForm.h"
#include "types/TESCombatStyle.h"
#include <intrin.h>
#include <windows.h>
#include <emmintrin.h>
#include <stdint.h>
#include "types/TESFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140269df0_defaultObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140269df0_defaultObj {
    unsigned char _pad_0[0x118];
    char* combatStyle;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0xABF];
    unsigned char hasCombatStyle[0x1];  // BDF  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140269df0_defaultObj) == 0xBE0, "Struct_140269df0_defaultObj layout");
}

namespace {
// Struct_140269bd0_globalStyle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140269bd0_globalStyle {
    unsigned char _pad_0[0x20];
    unsigned char generalData[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char magicScoreMults[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long staffScoreMult;                    // 40  src: GUESS (medium)
    unsigned char meleeData[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bashMults[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char closeRangeData[0x10];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int strafeMult;                 // 78  src: GUESS (medium)
    unsigned char flightData[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flightTimeData[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flags;                 // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140269bd0_globalStyle) == 0xA0, "Struct_140269bd0_globalStyle layout");
}

namespace {
// Struct_140269df0_srcRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140269df0_srcRecord {
    unsigned char _pad_0[0x20];
    unsigned char generalData[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char magicScoreMults[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    double staffScoreMult;                       // 40  src: GUESS (medium)
    unsigned char meleeData[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bashMults[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char closeRangeData[0x10];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int strafeMult;                 // 78  src: GUESS (medium)
    unsigned char flightData[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flightTimeData[0x10];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flagBits;                 // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_140269df0_srcRecord) == 0xA0, "Struct_140269df0_srcRecord layout");
}

// Opaque_140269e90_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140269e90_p;

namespace {
// Struct_140269bd0_settings: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140269bd0_settings {
    unsigned char _pad_0[0x118];
    void* globalStyle;  // 118  src: GUESS (low)
    unsigned char _pad_120[0xABF];
    unsigned char hasCombatStyle;  // BDF  src: GUESS (low)
};
static_assert(sizeof(Struct_140269bd0_settings) == 0xBE0, "Struct_140269bd0_settings layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" char DAT_141810538[];
namespace {
struct BaseGuard {
    char* p;  // src: GUESS (low) object pointer kept by the guard
    explicit BaseGuard(char* s /* src: GUESS (medium) object being constructed */) : p(s) { TESForm_ctor((long long*)s); }
    ~BaseGuard() {}
};
}
static inline bool bit3(unsigned x /* src: GUESS (low) */) { return (unsigned char)(x >> 3) & 1; }
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size /* src: GUESS (high) */, unsigned long long align /* src: GUESS (high) */) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_14026a180 -- AI combat-style debug dump: writes a header line via vtbl[6] of the sink (p2), then labelled
// sections (General / Melee / Close Range / Long Range / Flight) with multiplier rows read from the static
// function-pointer/name tables (stride 16) through the actor (p1). Format strings are the retail literals.
// NOTE: retail's trailing indirect jump table is not recovered; tail emitted as a plain sink call.
struct Opaque_14026a180_fp;
namespace {
// Struct_14026a180_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026a180_actor {
    void* unk00;  // 00
    unsigned char _pad_8[0x94];
    unsigned char flags;  // 9C  src: GUESS (low) (field of TESCombatStyle)
    unsigned char _pad_9D[0x3];
};
static_assert(sizeof(Struct_14026a180_actor) == 0xA0, "Struct_14026a180_actor layout");
}
namespace {
// Struct_14026a180_sink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026a180_sink {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14026a180_sink) == 0x8, "Struct_14026a180_sink layout");
}
namespace {
// Struct_14026a180_sinkVtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026a180_sinkVtbl {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14026a180_sinkVtbl) == 0x38, "Struct_14026a180_sinkVtbl layout");
}
extern "C" char DAT_14207ab28[];
extern "C" int DAT_14207aa50;
extern "C" int DAT_14207aa54;
extern "C" int DAT_14207aa58;
extern "C" int DAT_14207aa5c;
extern "C" int DAT_14207abb0;
extern "C" void* PTR_LAB_14207a9b8[];
extern "C" void* PTR_s_Offensive_Mult_14207a9b0[];
extern "C" void* PTR_LAB_14207aa68[];
extern "C" void* PTR_s_Attack_Staggered_Mult_14207aa60[];
extern "C" void* PTR_LAB_14207aae8[];
extern "C" void* PTR_s_Circle_Mult_14207aae0[];
extern "C" void* PTR_s_Strafe_Mult_14207ab20[];
extern "C" void* PTR_FUN_14207ab38[];
extern "C" void* PTR_s_Dive_Bomb_Chance_14207ab30[];

// sub_140269bd0  name: TESCombatStyle::TESCombatStyle  // src: LE_MAP (??0TESCombatStyle@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long TESCombatStyle::Construct() {
    SKD_FN(140269bd0);
    BaseGuard g((char*)this);  // src: GUESS (low) RAII guard that runs the base ctor first
    *(void**)this = TESCombatStyle_vftable;
    this->generalData.offensiveMult = 0.5f;
    this->generalData.defensiveMult = 0.5f;
    this->generalData.groupOffensiveMult = 1.0f;
    this->generalData.meleeScoreMult = 1.0f;
    this->generalData.magicScoreMult = 1.0f;
    this->generalData.rangedScoreMult = 1.0f;
    this->generalData.shoutScoreMult = 1.0f;
    this->generalData.unarmedScoreMult = 1.0f;
    this->generalData.staffScoreMult = 1.0f;
    this->generalData.avoidThreatChance = 0.2f;
    this->meleeData.attackIncapacitatedMult = 1.0f;
    this->meleeData.powerAttackIncapacitatedMult = 1.0f;
    this->meleeData.powerAttackBlockingMult = 1.0f;
    this->meleeData.bashMult = 1.0f;
    this->meleeData.bashRecoilMult = 1.0f;
    this->meleeData.bashAttackMult = 1.0f;
    this->meleeData.bashPowerAttackMult = 1.0f;
    this->meleeData.specialAttackMult = 0.1f;
    this->closeRangeData.circleMult = 0.2f;
    this->closeRangeData.fallbackMult = 0.2f;
    this->closeRangeData.flankDistanceMult = 0.2f;
    this->closeRangeData.stalkTimeMult = 0.2f;
    this->longRangeData.strafeMult = 0.2f;
    this->flightData.hoverChance = 0.5f;
    this->flightData.diveBombChance = 1.0f;
    this->flightData.groundAttackChance = 0.5f;
    this->flightData.hoverTimeMult = 0.5f;
    this->flightData.groundAttackTimeMult = 0.5f;
    this->flightData.perchAttackChance = 0.5f;
    this->flightData.perchAttackTimeMult = 0.5f;
    this->flightData.flyingAttackChance = 0.75f;
    this->flags = 1;
    this->formType = 0x50;
    // default object manager's form flags: bit 3 gates copying the global settings block
    if ((BGSDefaultObjectManager_func()->formFlags >> 3) & 1) {
        Struct_140269bd0_settings* settings = (Struct_140269bd0_settings*)BGSDefaultObjectManager_func();  // src: GUESS (medium) global combat settings block
        if (settings->hasCombatStyle) {
            Struct_140269bd0_globalStyle* globalStyle = (Struct_140269bd0_globalStyle*)settings->globalStyle;  // src: GUESS (medium) default combat style to copy
            if (globalStyle) {
                _mm_storeu_si128((__m128i*)&this->generalData, _mm_loadu_si128((const __m128i*)&globalStyle->generalData));
                _mm_storeu_si128((__m128i*)&this->generalData.magicScoreMult, _mm_loadu_si128((const __m128i*)&globalStyle->magicScoreMults));  // src: GUESS (confidence: medium) (read off the code: member TESCombatStyle)
                *(long long*)&this->generalData.staffScoreMult = globalStyle->staffScoreMult;
                _mm_storeu_si128((__m128i*)&this->meleeData, _mm_loadu_si128((const __m128i*)&globalStyle->meleeData));
                _mm_storeu_si128((__m128i*)&this->meleeData.bashRecoilMult, _mm_loadu_si128((const __m128i*)&globalStyle->bashMults));
                _mm_storeu_si128((__m128i*)&this->closeRangeData, _mm_loadu_si128((const __m128i*)&globalStyle->closeRangeData));
                *(unsigned int*)&this->longRangeData.strafeMult = globalStyle->strafeMult;
                _mm_storeu_si128((__m128i*)&this->flightData, _mm_loadu_si128((const __m128i*)&globalStyle->flightData));
                _mm_storeu_si128((__m128i*)&this->flightData.groundAttackTimeMult, _mm_loadu_si128((const __m128i*)&globalStyle->flightTimeData));
                this->flags = globalStyle->flags;
            }
        }
    }
    return ((long long)this);
}

// sub_140269df0  name: TESCombatStyle::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140269df0: copy 0x9c-byte record from Actor-side source (r->+0x118) into a1 when flag bits set.
void TESCombatStyle::InitializeData() {
    SKD_FN(140269df0);
    TESForm* defaultObj = BGSDefaultObjectManager_func();  // src: GUESS (low) (default object manager result)
    if (bit3(defaultObj->formFlags)) {
        defaultObj = BGSDefaultObjectManager_func();  // src: GUESS (low)
        if (*((char*)((Struct_140269df0_defaultObj*)defaultObj)->hasCombatStyle)) {
            Struct_140269df0_srcRecord* srcRecord = (Struct_140269df0_srcRecord*)((Struct_140269df0_defaultObj*)defaultObj)->combatStyle;  // src: GUESS (medium) (copy source at +0x118)
            if (srcRecord) {
                _mm_storeu_ps((float*)&this->generalData, _mm_loadu_ps((const float*)&srcRecord->generalData));
                _mm_storeu_ps(&this->generalData.magicScoreMult, _mm_loadu_ps((const float*)&srcRecord->magicScoreMults));
                *(double*)&this->generalData.staffScoreMult = srcRecord->staffScoreMult;
                _mm_storeu_ps((float*)&this->meleeData, _mm_loadu_ps((const float*)&srcRecord->meleeData));
                _mm_storeu_ps(&this->meleeData.bashRecoilMult, _mm_loadu_ps((const float*)&srcRecord->bashMults));
                _mm_storeu_ps((float*)&this->closeRangeData, _mm_loadu_ps((const float*)&srcRecord->closeRangeData));
                *(unsigned*)&this->longRangeData.strafeMult = srcRecord->strafeMult;
                _mm_storeu_ps((float*)&this->flightData, _mm_loadu_ps((const float*)&srcRecord->flightData));
                _mm_storeu_ps(&this->flightData.groundAttackTimeMult, _mm_loadu_ps((const float*)&srcRecord->flightTimeData));
                unsigned flagBits = srcRecord->flagBits;  // src: GUESS (low) (copied flags word)
                this->flags = flagBits;
                return (void)((void*)(uintptr_t)flagBits);
            }
        }
    }
    return;  // src: GUESS (low)
}

// sub_140269e90  name: TESCombatStyle::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140269e90: loads form sub-records (EDID, CSGD, VMAD, DATA, OBND, CSME, CSFL, CSCR, CSLR) for form type 0x50.
bool TESCombatStyle::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140269e90);
    if ((unsigned char)mod->GetTESForm() != 0x50)
        return false;

    this->ClearData();
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    while (tag != 0) {
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);  // src: GUESS (medium)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium)
            Opaque_140269e90_p* p = (Opaque_140269e90_p*)buf.ptr;  // src: GUESS (medium)
            mod->ReadData(p, 0x200u);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44475343:  // 'CSGD'
            mod->ReadStyleData((unsigned int*)&this->generalData);
            break;
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x41544144:  // 'DATA'
            mod->ReadData(&this->flags, 4u);
            if (*(unsigned char*)&mod->isBigEndian) {
                this->flags = _byteswap_ulong(this->flags);
            }
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x454D5343:  // 'CSME'
            mod->ReadEndianAwareDwords32((unsigned*)&this->meleeData);
            break;
        case 0x4C465343:  // 'CSFL'
            mod->ReadCSTD((unsigned int*)&this->flightData);
            break;
        case 0x52435343:  // 'CSCR'
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 0x10u) {
                *(unsigned int*)&this->closeRangeData.circleMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.circleMult));
                *(unsigned int*)&this->closeRangeData.fallbackMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.fallbackMult));
                *(unsigned int*)&this->closeRangeData.flankDistanceMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.flankDistanceMult));
                *(unsigned int*)&this->closeRangeData.stalkTimeMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.stalkTimeMult));
            }
            mod->ReadData(&this->closeRangeData, 0x10u);
            if (*(unsigned char*)&mod->isBigEndian) {
                *(unsigned int*)&this->closeRangeData.circleMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.circleMult));
                *(unsigned int*)&this->closeRangeData.fallbackMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.fallbackMult));
                *(unsigned int*)&this->closeRangeData.flankDistanceMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.flankDistanceMult));
                *(unsigned int*)&this->closeRangeData.stalkTimeMult = _byteswap_ulong((*(unsigned*)&this->closeRangeData.stalkTimeMult));
            }
            break;
        case 0x524C5343:  // 'CSLR'
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 4u) {
                *(unsigned int*)&this->longRangeData.strafeMult = _byteswap_ulong((*(unsigned*)&this->longRangeData.strafeMult));
            }
            mod->ReadData(&this->longRangeData, 4u);
            if (*(unsigned char*)&mod->isBigEndian) {
                *(unsigned int*)&this->longRangeData.strafeMult = _byteswap_ulong((*(unsigned*)&this->longRangeData.strafeMult));
            }
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
        tag = mod->GetCurrentSubRecordType();
    }
    return true;
}

// sub_14026a160  name: TESCombatStyle::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14026a160: checks bit 3 of dword at +0x10 and sets it via sub_1401e60b0(this, 1) if clear.
void TESCombatStyle::InitItemImpl() {
    SKD_FN(14026a160);
    TESCombatStyle* self = this;
    if (((self->formFlags >> 3) & 1) == 0)
        ((void (*)(char* a, bool b))TESForm_SetInitialized)((char*)self, true);
}

// sub_14026a890  name: TESCombatStyle::~TESCombatStyle  // src: COMMONLIB (vtable slot 0x0: ~TESCombatStyle() override)
// TESCombatStyle scalar deleting destructor (sub_14026a890)
TESCombatStyle* TESCombatStyle::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14026a890);
    (*(void**)this) = TESCombatStyle_vftable;
    this->Destruct();
    // bit 0 requests the delete path, which frees the object (size 0xA0)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_14026a180  name: TESCombatStyle::DisplayDebugText  // src: FO4_PDB (TESCombatStyle::DisplayDebugText, string sim 0.90)
// sub_14026a180 -- AI combat-style debug dump: writes a header line via vtbl[6] of the sink (p2), then labelled
// sections (General / Melee / Close Range / Long Range / Flight) with multiplier rows read from the static
// function-pointer/name tables (stride 16) through the actor (p1). Format strings are the retail literals.
// NOTE: retail's trailing indirect jump table is not recovered; tail emitted as a plain sink call.
void TESCombatStyle::DisplayDebugText(void* apDebugText__p) {
    SKD_FN(14026a180);
    Struct_14026a180_actor* actor /* src: GUESS (medium) */ = (Struct_14026a180_actor*)this;
    Struct_14026a180_sink* apDebugText /* name src: FO4_PDB */ = (Struct_14026a180_sink*)apDebugText__p;
    Struct_14026a180_sinkVtbl* sinkVtbl = (Struct_14026a180_sinkVtbl*)apDebugText->unk00;  // src: GUESS (high)
    const char* styleName = ((const char* (*)(void*))(((void**)actor->unk00))[400 / 8])(actor);  // src: GUESS (medium)
    ((void (*)(void*, int, int, const char*, ...))sinkVtbl->unk30)(apDebugText, 0, 1, "COMBAT STYLE: %s", styleName);
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 0, 1);
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 2, 2);
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 1, 2);
    ((void (*)(void*, int, int, const char*, ...))(((void**)apDebugText->unk00))[0x30 / 8])(apDebugText, 0, 1, "General:");
    unsigned int flightIdx = 0;  // src: GUESS (high)
    unsigned int rowIdx;  // src: GUESS (high)
    if (uiGeneralMemberCount != 0) {
        rowIdx = 0;
        do {
            sinkVtbl = (Struct_14026a180_sinkVtbl*)apDebugText->unk00;
            float mult = ((float (*)(void*))PTR_LAB_14207a9b8[rowIdx * 2])(actor);  // src: GUESS (medium)
            ((void (*)(void*, int, int, const char*, ...))sinkVtbl->unk30)(
                apDebugText, 0, 1, "%s: %.2f", (const char*)PTR_s_Offensive_Mult_14207a9b0[rowIdx * 2], (double)mult);
            rowIdx = rowIdx + 1;
        } while (rowIdx < (unsigned int)uiGeneralMemberCount);
    }
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 0, 1);
    ((void (*)(void*, int, int, const char*, ...))(((void**)apDebugText->unk00))[0x30 / 8])(apDebugText, 0, 1, "Melee:");
    rowIdx = 0;
    if (uiMeleeMemberCount != 0) {
        do {
            sinkVtbl = (Struct_14026a180_sinkVtbl*)apDebugText->unk00;
            float mult = ((float (*)(void*))PTR_LAB_14207aa68[rowIdx * 2])(actor);  // src: GUESS (medium)
            ((void (*)(void*, int, int, const char*, ...))sinkVtbl->unk30)(
                apDebugText, 0, 1, "%s: %.2f", (const char*)PTR_s_Attack_Staggered_Mult_14207aa60[rowIdx * 2], (double)mult);
            rowIdx = rowIdx + 1;
        } while (rowIdx < (unsigned int)uiMeleeMemberCount);
    }
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 0, 1);
    const char* stanceName = "Flanking";  // src: GUESS (medium)
    if ((actor->flags & 1) != 0) {  // flags bit 0 selects the stance label
        stanceName = "Dueling";
    }
    ((void (*)(void*, int, int, const char*, ...))(((void**)apDebugText->unk00))[0x30 / 8])(apDebugText, 2, 1, "Close Range( %s ):", stanceName);
    rowIdx = 0;
    if (uiCloseRangeMemberCount != 0) {
        do {
            sinkVtbl = (Struct_14026a180_sinkVtbl*)apDebugText->unk00;
            float mult = ((float (*)(void*))PTR_LAB_14207aae8[rowIdx * 2])(actor);  // src: GUESS (medium)
            ((void (*)(void*, int, int, const char*, ...))sinkVtbl->unk30)(
                apDebugText, 2, 1, "%s: %.2f", (const char*)PTR_s_Circle_Mult_14207aae0[rowIdx * 2], (double)mult);
            rowIdx = rowIdx + 1;
        } while (rowIdx < (unsigned int)uiCloseRangeMemberCount);
    }
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 2, 1);
    ((void (*)(void*, int, int, const char*, ...))(((void**)apDebugText->unk00))[0x30 / 8])(apDebugText, 2, 1, "Long Range:");
    rowIdx = 0;
    if (uiLongRangeMemberCount != 0) {
        do {
            sinkVtbl = (Struct_14026a180_sinkVtbl*)apDebugText->unk00;
            Opaque_14026a180_fp* fp = (Opaque_14026a180_fp*)(*(void**)(g_TESCombatStyle_DisplayDebugText_data + (unsigned long long)rowIdx * 0x10));  // function pointer table, stride 16
            float mult = ((float (*)(void*))fp)(actor);  // src: GUESS (medium)
            ((void (*)(void*, int, int, const char*, ...))sinkVtbl->unk30)(
                apDebugText, 2, 1, "%s: %.2f", (const char*)PTR_s_Strafe_Mult_14207ab20[rowIdx * 2], (double)mult);
            rowIdx = rowIdx + 1;
        } while (rowIdx < (unsigned int)uiLongRangeMemberCount);
    }
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 2, 1);
    ((void (*)(void*, int, int, const char*, ...))(((void**)apDebugText->unk00))[0x30 / 8])(apDebugText, 2, 1, "Flight:");
    if (uiFlightMemberCount != 0) {
        do {
            sinkVtbl = (Struct_14026a180_sinkVtbl*)apDebugText->unk00;
            float mult = ((float (*)(void*))PTR_FUN_14207ab38[flightIdx * 2])(actor);  // src: GUESS (medium)
            ((void (*)(void*, int, int, const char*, ...))sinkVtbl->unk30)(
                apDebugText, 2, 1, "%s: %.2f", (const char*)PTR_s_Dive_Bomb_Chance_14207ab30[flightIdx * 2], (double)mult);
            flightIdx = flightIdx + 1;
        } while (flightIdx < (unsigned int)uiFlightMemberCount);
    }
    ((void (*)(void*, int, int))(((void**)apDebugText->unk00))[0x10 / 8])(apDebugText, 2, 1);
}
