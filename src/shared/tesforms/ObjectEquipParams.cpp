// ObjectEquipParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectEquipParams.h
#include "types/ObjectEquipParams.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct TESForm;
namespace {
// Struct_1406dbfe0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406dbfe0_record {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];              // 08  src: SHAPE (embedded object: address only)
    unsigned long long equipSlot;          // 10  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::pEquipSlot)
    unsigned long long slotBeingReplaced;  // 18  // src: FO4_PDB (confidence: medium) (ObjectEquipParams::pSlotBeingReplaced)
    unsigned char unk20[0x1];              // 20  src: SHAPE (embedded object: address only)
    unsigned char unk21[0x1];              // 21  src: SHAPE (embedded object: address only)
    unsigned char unk22[0x1];              // 22  src: SHAPE (embedded object: address only)
    unsigned char unk23[0x1];              // 23  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];              // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406dbfe0_record) == 0x28, "Struct_1406dbfe0_record layout");
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
// 140639f00
typedef void* (*PutN)(char*, const void*, unsigned, unsigned);
typedef void (*PutQ)(char*, unsigned long long, unsigned);
namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e93c8[];

// sub_1406dbfe0  name: ObjectEquipParams::SaveGame  // src: LE_MAP (?SaveGame@ObjectEquipParams@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.5)
// sub_1406dbfe0: serializes a record by calling the two field writers (f00 for scalars at +8/+0x20..+0x24, b00 for pointer fields at +0x10/+0x18).
void* ObjectEquipParams::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1406dbfe0);
    Struct_1406dbfe0_record* record /* src: GUESS (medium) */ = (Struct_1406dbfe0_record*)this;
    ((PutN)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &record->unk08, 4u, 0u);
    ((PutQ)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, record->equipSlot, 0u);
    ((PutQ)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, record->slotBeingReplaced, 0u);
    ((PutN)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &record->unk20, 1u, 0u);
    ((PutN)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &record->unk21, 1u, 0u);
    ((PutN)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &record->unk22, 1u, 0u);
    ((PutN)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &record->unk23, 1u, 0u);
    return ((PutN)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &record->unk24, 1u, 0u);
}

// sub_1406dc0d0  name: ObjectEquipParams::LoadGame  // src: FO4_PDB (?LoadGame@ObjectEquipParams@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 10.7)
// sub_1406dc0d0: deserialize equip-slot record (4-byte form id x2 with RTTI casts, then 5 bytes of flags)
void ObjectEquipParams::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1406dc0d0);
    ObjectEquipParams* record /* src: GUESS (medium) */ = this;
    buffer->LoadDataEndian(&record->number, 4u);
    int formId = 0;  // src: GUESS (medium) raw form id read from stream
    buffer->ReadTag3(&formId);
    TESForm* form1 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) form looked up by id
    record->equipSlot = RTDynamicCast_a97da(form1, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
    formId = 0;
    buffer->ReadTag3(&formId);
    TESForm* form2 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) second form looked up by id
    record->slotBeingReplaced = RTDynamicCast_a97da(form2, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
    buffer->LoadDataEndian(&record->queueEquip, 1u);
    buffer->LoadDataEndian(&record->forceEquip, 1u);
    buffer->LoadDataEndian(&record->playEquipSounds, 1u);
    buffer->LoadDataEndian(&record->applyNow, 1u);
    buffer->LoadDataEndian(&record->extraWasDeleted, 1u);
}
