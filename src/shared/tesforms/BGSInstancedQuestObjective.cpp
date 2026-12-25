// BGSInstancedQuestObjective: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSInstancedQuestObjective.h
#include "types/BGSInstancedQuestObjective.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
struct TESForm;
struct TESQuest;
namespace {
// Struct_140391ce0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140391ce0_dst {
    void* unk00;                        // 00
    unsigned char instanceID[0x4];      // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSInstancedQuestObjective::uiInstanceID)
    unsigned char instanceState[0x4];   // 0C  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BGSInstancedQuestObjective::eInstanceState)
};
static_assert(sizeof(Struct_140391ce0_dst) == 0x10, "Struct_140391ce0_dst layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* TESQuest_GetObjective(TESQuest*, int);  // 1403cff90
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de418[];
struct BGSSaveGameBuffer;
namespace {
// Struct_140391c40_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140391c40_record {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140391c40_record) == 0x10, "Struct_140391c40_record layout");
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
extern "C" void sub_140639b00_w5(char* s, unsigned long long other, int z);
extern "C" void sub_140639f00_w5(char* buf, const void* src, unsigned n, unsigned p, int z);
#pragma comment(linker, "/alternatename:sub_140639b00_w5=sub_140639b00")
#pragma comment(linker, "/alternatename:sub_140639f00_w5=sub_140639f00")

// sub_140391ce0  name: BGSInstancedQuestObjective::LoadGame  // src: FO4_PDB (BGSInstancedQuestObjective::LoadGame, Diaphora partial match (Local affinity, ratio 0.793), agrees with candidate rank 1)
// sub_140391ce0: read form id via sub_140637ab0, resolve TESQuest cast, read ptr+2 dwords into a1.
void BGSInstancedQuestObjective::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140391ce0);
    Struct_140391ce0_dst* dst /* src: GUESS (low) */ = (Struct_140391ce0_dst*)this;
    unsigned iindex /* name src: FO4_PDB */ = 0;  // name was: count (GUESS low) dword read from stream, passed to sub_1403cff90
    unsigned formId = 0;  // src: GUESS (high) read by sub_140637ab0, passed to sub_1401e5860
    stream->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESQuest* questCast = (TESQuest*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);  // src: GUESS (medium) RTDynamicCast to TESQuest
    stream->LoadDataEndian(&iindex, 4);
    if (questCast)
        dst->unk00 = TESQuest_GetObjective(questCast, iindex);
    stream->LoadDataEndian(&dst->instanceID, 4);
    stream->LoadDataEndian(&dst->instanceState, 4);
}

// sub_140391c40  name: BGSInstancedQuestObjective::SaveGame  // src: FO4_PDB (order: between 140391bd0 and 140391ce0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 162, here 145)
// Writes an 8-byte id, a 2-byte field and two 4-byte values, in that order.
// sub_140391c40: serialize a1 fields (qword from *(*a1+8), word from *(*a1+0x1c), two dwords) to stream a2
void BGSInstancedQuestObjective::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140391c40);
    Struct_140391c40_record* record /* src: GUESS (low) */ = (Struct_140391c40_record*)this;
    unsigned long long recordId = *(unsigned long long*)(*(char**)record + 8);  // src: GUESS (medium)
    int fieldWord = *(unsigned short*)(*(char**)record + 0x1c);  // src: GUESS (medium)
    int fieldA = record->unk08;  // src: GUESS (low)
    int fieldB = record->unk0C;  // src: GUESS (low)
    sub_140639b00_w5((char*)stream, recordId, 0);
    sub_140639f00_w5((char*)stream, &fieldWord, 4, 4, 0);
    sub_140639f00_w5((char*)stream, &fieldA, 4, 4, 0);
    sub_140639f00_w5((char*)stream, &fieldB, 4, 4, 0);
}
