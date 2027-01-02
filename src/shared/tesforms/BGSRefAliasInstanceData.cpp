// BGSRefAliasInstanceData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRefAliasInstanceData.h
#include "mem_context.h"
#include "types/BGSRefAliasInstanceData.h"
#include "types/BGSRefAlias.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody g_BGSRefAlias_Load_data_4;  // the whole hash map
struct BGSBaseAlias;
struct TESForm;
// Opaque_1401873a0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401873a0_found;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" BGSBaseAlias* TESQuest_GetAlias(void* quest, int key);  // 1403d31f0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de418[];
extern "C" unsigned int DAT_14209a444;
extern "C" void* DAT_14209a450;
extern "C" void* DAT_14209a460;
struct BGSSaveGameBuffer;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00

// sub_1401873a0  name: BGSRefAliasInstanceData::LoadGame  // src: FO4_PDB (order: between 1401869c0 and 140187920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 208, here 294)
// sub_1401873a0: load TESQuest + objective from stream and look up scatter-table entry
void BGSRefAliasInstanceData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1401873a0);
    BGSRefAliasInstanceData* outPair /* src: GUESS (medium) */ = this;
    AutoMemContext scope(MC_GAME_EXTRADATA);
    Opaque_1401873a0_found* found = nullptr;  // src: GUESS (medium)
    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    // RTDynamicCast of the looked-up form to TESQuest
    outPair->quest = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de418, 0);
    unsigned int objKey = 0;  // src: GUESS (medium)
    stream->LoadDataEndian(&objKey, 4);
    if (outPair->quest) {
        outPair->alias = (BGSRefAlias*)TESQuest_GetAlias(outPair->quest, objKey);  // TESQuest::LoadAliasReference
    }
    BGSBaseAlias* keyPtr = (BGSBaseAlias*)outPair->alias;  // src: GUESS (medium)
    if (keyPtr) {
        hash_map::TableOf<uint64_t, Opaque_1401873a0_found*>(g_BGSRefAlias_Load_data_4).GetAt((unsigned long long)keyPtr, found);
        outPair->instancedPackages = found;
    }
}

// sub_1401874d0  name: BGSRefAliasInstanceData::SaveGame  // src: FO4_PDB (order: between 1401869c0 and 140187920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 106, here 94)
// sub_1401874d0: writes a dword (a1[1]->+0x18, or -1 if a1[1] is null) to a2 via sub_140639f00 after sub_140639b00(a2, a1[0], 0).
void BGSRefAliasInstanceData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1401874d0);
    unsigned int value;  // src: GUESS (medium) - dword written to buf
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->quest, 0);
    BGSRefAlias* owner = this->alias;  // src: GUESS (low) - object whose +0x18 is written
    if (owner)
        value = owner->aliasID;
    else
        value = 0xFFFFFFFFu;  // -1 when there is no owner
    buf->SaveDataEndian(&value, 4);
}
