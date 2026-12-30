// BGSRefAliasInstanceData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRefAliasInstanceData.h
#include "types/BGSRefAliasInstanceData.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
struct BGSBaseAlias;
struct TESForm;
// Opaque_1401873a0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401873a0_found;
namespace {
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" BGSBaseAlias* TESQuest_GetAlias(void* quest, int key);  // 1403d31f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de418[];
extern "C" unsigned int DAT_14209a444;
extern "C" void* DAT_14209a450;
extern "C" void* DAT_14209a460;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScatterEntry {
    void* key;
    void* value;
    ScatterEntry* next;
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_1401874d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401874d0_owner {
    unsigned char _pad_0[0x18];
    unsigned int aliasID;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401874d0_owner) == 0x20, "Struct_1401874d0_owner layout");
}
namespace {
// Struct_1401874d0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSRefAliasInstanceData at the same offsets
struct Struct_1401874d0_pair {
    unsigned long long quest;           // 00  // src: FO4_PDB (confidence: medium) (BGSRefAliasInstanceData::pQuest)
    unsigned long long alias;           // 08
};
static_assert(sizeof(Struct_1401874d0_pair) == 0x10, "Struct_1401874d0_pair layout");
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00

// sub_1401873a0  name: BGSRefAliasInstanceData::LoadGame  // src: FO4_PDB (order: between 1401869c0 and 140187920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 208, here 294)
// sub_1401873a0: load TESQuest + objective from stream and look up scatter-table entry
void BGSRefAliasInstanceData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1401873a0);
    BGSRefAliasInstanceData* outPair /* src: GUESS (medium) */ = this;
    TagScope scope(0x61);
    Opaque_1401873a0_found* found = nullptr;  // src: GUESS (medium)
    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    // RTDynamicCast of the looked-up form to TESQuest
    outPair->quest = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de418, 0);
    unsigned int objKey = 0;  // src: GUESS (medium)
    stream->LoadDataEndian(&objKey, 4);
    if (outPair->quest) {
        outPair->alias = TESQuest_GetAlias(outPair->quest, objKey);  // TESQuest::LoadAliasReference
    }
    BGSBaseAlias* keyPtr = (BGSBaseAlias*)outPair->alias;  // src: GUESS (medium)
    if (keyPtr) {
        BSCRC32_CRC_8Bytes(&formId, (unsigned long long)keyPtr);
        ScatterEntry* table = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_5;  // src: GUESS (medium)
        if (table) {
            ScatterEntry* cur = &table[(unsigned)formId & (g_BGSRefAlias_int_4 - 1)];  // src: GUESS (medium)
            if (cur->next) {
                ScatterEntry* sentinel = (ScatterEntry*)g_BGSRefAlias_pScatterEntry_4;  // src: GUESS (medium)
                while (cur->key != keyPtr) {
                    cur = cur->next;
                    if (cur == sentinel)
                        goto done;
                }
                found = (Opaque_1401873a0_found*)cur->value;
            }
        }
    done:
        outPair->instancedPackages = found;
    }
}

// sub_1401874d0  name: BGSRefAliasInstanceData::SaveGame  // src: FO4_PDB (order: between 1401869c0 and 140187920; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 106, here 94)
// sub_1401874d0: writes a dword (a1[1]->+0x18, or -1 if a1[1] is null) to a2 via sub_140639f00 after sub_140639b00(a2, a1[0], 0).
void BGSRefAliasInstanceData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1401874d0);
    Struct_1401874d0_pair* pair /* src: GUESS (low) */ = (Struct_1401874d0_pair*)this;
    unsigned int value;  // src: GUESS (medium) - dword written to buf
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, pair->quest, 0);
    Struct_1401874d0_owner* owner = (Struct_1401874d0_owner*)pair->alias;  // src: GUESS (low) - object whose +0x18 is written
    if (owner)
        value = owner->aliasID;
    else
        value = 0xFFFFFFFFu;  // -1 when there is no owner
    buf->SaveDataEndian(&value, 4);
}
