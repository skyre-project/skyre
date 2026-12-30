// CombatTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTarget.h
#include "types/CombatTarget.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
struct TESObjectREFR;
namespace {
// Struct_1408176a0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408176a0_base {
    unsigned int resolved;                 // 00  src: GUESS (low)
    int detectionLevel;                          // 04  src: GUESS (low)
    float stealthPoints;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
    unsigned long long unk50;           // 50
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
    unsigned long long unk68;           // 68
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned long long unkA0;           // A0
};
static_assert(sizeof(Struct_1408176a0_base) == 0xA8, "Struct_1408176a0_base layout");
}
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);
extern "C" float DAT_1420a37f0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_14219e55c;
struct BGSLoadGameBuffer;
struct TESForm;
extern "C" TESForm* BGSWorldLocation_LoadGame(void* a, BGSLoadGameBuffer* ctx);
extern "C" void* AITimeStamp_LoadGame(float* f, BGSLoadGameBuffer* ctx);
namespace {
// Struct_140822a00_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140822a00_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    float unk88;                        // 88
    float unk8C;                        // 8C
    float unk90;                        // 90
    float unk94;                        // 94
    float unk98;                        // 98
    float unk9C;                        // 9C
    unsigned int unkA0;                 // A0
    unsigned short unkA4;               // A4
    unsigned short unkA6;               // A6
};
static_assert(sizeof(Struct_140822a00_dst) == 0xA8, "Struct_140822a00_dst layout");
}
struct BGSSaveGameBuffer;
extern "C" void BGSWorldLocation_SaveGame(void* obj, BGSSaveGameBuffer* buf);
extern "C" void AITimeStamp_SaveGame(void* p, BGSSaveGameBuffer* buf);

// sub_1408176a0  name: CombatTarget::CombatTarget  // src: FO4_PDB (??0CombatTarget@@QEAA@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.8)
unsigned* CombatTarget::Construct_1408176a0(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1408176a0);
    unsigned* out /* src: GUESS (medium) */ = (unsigned*)this;
    Struct_1408176a0_base* base = (Struct_1408176a0_base*)out;  // src: GUESS (medium)
    base->resolved = 0;
    base->detectionLevel = 0xFFFFFC18;
    base->stealthPoints = fCombatStealthPointMax - kFloat_1_copy10;
    base->unk10 = NiPoint3_ZERO;
    base->unk14 = g_HighProcessData_ctor_float;
    base->unk18 = g_HighProcessData_ctor_float_2;
    base->unk20 = 0;
    base->unk28 = NiPoint3_ZERO;
    base->unk2C = g_HighProcessData_ctor_float;
    base->unk30 = g_HighProcessData_ctor_float_2;
    base->unk38 = 0;
    base->unk40 = NiPoint3_ZERO;
    base->unk44 = g_HighProcessData_ctor_float;
    base->unk48 = g_HighProcessData_ctor_float_2;
    base->unk50 = 0;
    base->unk58 = NiPoint3_ZERO;
    base->unk5C = g_HighProcessData_ctor_float;
    base->unk60 = g_HighProcessData_ctor_float_2;
    base->unk68 = 0;
    base->unk70 = NiPoint3_ZERO;
    base->unk74 = g_HighProcessData_ctor_float;
    base->unk78 = g_HighProcessData_ctor_float_2;
    base->unk88 = 0xFF7FFFFF;
    base->unk8C = 0xFF7FFFFF;
    base->unk90 = 0xFF7FFFFF;
    base->unk94 = 0xFF7FFFFF;
    base->unk98 = 0xFF7FFFFF;
    base->unk9C = 0xFF7FFFFF;
    base->unk80 = 0;
    base->unkA0 = 0;
    // Null ref or low 10 bits of refcount set: resolve through the helper instead of the default id.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        unsigned resolved;  // src: GUESS (low)
        // sub_14017e4b0 = BSPointerHandleManager::GetHandle
        BSPointerHandleManager_GetHandle(&resolved, ref);
        base->resolved = resolved;
        return out;  // src: GUESS (low)
    } else {
        base->resolved = BSUntypedPointerHandle_16_10_hNull;
        return out;  // src: GUESS (low)
    }
}

// sub_140817b90  name: CombatTarget::LoadGame  // src: LE_MAP (order: between 140817a30 and 140817fa0, callees or strings agree)
// sub_140817b90: serializes a struct's fields (ints/shorts and float slots) through the ctx at a2.
// Callees by known name: sub_140637e70 = BGSLoadGameBuffer::LoadDataEndian, sub_140442b40 = ResolveActorRefHandle,
// sub_1402a10c0 = CombatPathT::LoadPoint, sub_140736ff0 = LoadGameFloatWithOffset.
void* CombatTarget::LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (medium) */) {
    SKD_FN(140817b90);
    CombatTarget* self /* src: GUESS (medium) */ = (CombatTarget*)this;
    ctx->LoadFormID_140442b40((unsigned int*)self);
    ctx->LoadDataEndian(&self->unk04, 4u);
    ctx->LoadDataEndian(&self->unk08, 4u);
    ctx->LoadDataEndian(&self->unkA4, 2u);
    ctx->LoadDataEndian(&self->unkA6, 2u);
    ctx->LoadFormID_140442b40((unsigned int*)&self->unkA0);
    BGSWorldLocation_LoadGame(&self->unk10, ctx);
    BGSWorldLocation_LoadGame(&self->unk28, ctx);
    BGSWorldLocation_LoadGame(&self->unk40, ctx);
    BGSWorldLocation_LoadGame(&self->unk58, ctx);
    BGSWorldLocation_LoadGame(&self->unk70, ctx);
    AITimeStamp_LoadGame(&self->unk8C, ctx);
    AITimeStamp_LoadGame(&self->unk90, ctx);
    AITimeStamp_LoadGame(&self->unk88, ctx);
    AITimeStamp_LoadGame(&self->unk94, ctx);
    AITimeStamp_LoadGame(&self->unk98, ctx);
    return AITimeStamp_LoadGame(&self->unk9C, ctx);
}

// sub_140822a00  name: CombatTarget::operator=  // src: FO4_PDB (??4CombatTarget@@QEAAAEAV0@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.6)
// Member-wise copy constructor for a 0xA8-byte object.
void* CombatTarget::sub_140822a00(void* src__p) {
    SKD_FN(140822a00);
    Struct_140822a00_dst* dst = (Struct_140822a00_dst*)this;
    const Struct_140822a00_dst* src = (const Struct_140822a00_dst*)src__p;
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    dst->unk20 = src->unk20;
    dst->unk28 = src->unk28;
    dst->unk2C = src->unk2C;
    dst->unk30 = src->unk30;
    dst->unk38 = src->unk38;
    dst->unk40 = src->unk40;
    dst->unk44 = src->unk44;
    dst->unk48 = src->unk48;
    dst->unk50 = src->unk50;
    dst->unk58 = src->unk58;
    dst->unk5C = src->unk5C;
    dst->unk60 = src->unk60;
    dst->unk68 = src->unk68;
    dst->unk70 = src->unk70;
    dst->unk74 = src->unk74;
    dst->unk78 = src->unk78;
    dst->unk80 = src->unk80;
    dst->unk88 = src->unk88;
    dst->unk8C = src->unk8C;
    dst->unk90 = src->unk90;
    dst->unk94 = src->unk94;
    dst->unk98 = src->unk98;
    dst->unk9C = src->unk9C;
    dst->unkA0 = src->unkA0;
    dst->unkA4 = src->unkA4;
    dst->unkA6 = src->unkA6;
    return dst;
}

// sub_140817a30  name: CombatTarget::SaveGame  // src: LE_MAP (order: between 140816e00 and 140817fa0, callees or strings agree)
// Writes the record's fields to the save buffer in a fixed order; the 4-byte and 2-byte
// writes go through SaveDataEndian, which handles endian conversion.
void CombatTarget::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140817a30);
    CombatTarget* record /* src: GUESS (medium) */ = (CombatTarget*)this;
    int value;  // src: GUESS (medium)
    value = record->unk00;
    buf->WriteObjectHandle((unsigned*)&value, 0);
    buf->SaveDataEndian(&record->unk04, 4u);
    buf->SaveDataEndian(&record->unk08, 4u);
    buf->SaveDataEndian(&record->unkA4, 2u);
    buf->SaveDataEndian(&record->unkA6, 2u);
    value = record->unkA0;
    buf->WriteObjectHandle((unsigned*)&value, 0);
    BGSWorldLocation_SaveGame(&record->unk10, buf);
    BGSWorldLocation_SaveGame(&record->unk28, buf);
    BGSWorldLocation_SaveGame(&record->unk40, buf);
    BGSWorldLocation_SaveGame(&record->unk58, buf);
    BGSWorldLocation_SaveGame(&record->unk70, buf);
    AITimeStamp_SaveGame(&record->unk8C, buf);
    AITimeStamp_SaveGame(&record->unk90, buf);
    AITimeStamp_SaveGame(&record->unk88, buf);
    AITimeStamp_SaveGame(&record->unk94, buf);
    AITimeStamp_SaveGame(&record->unk98, buf);
    AITimeStamp_SaveGame(&record->unk9C, buf);
}
