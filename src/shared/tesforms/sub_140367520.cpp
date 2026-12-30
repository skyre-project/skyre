// name: EmptyRefAlias_Execute  // src: EXE (script command table entry 1420839a0 "EmptyRefAlias": its execute function)
// sub_140367520: guarded TLS-object probe; calls sub_1403d3260/sub_1403d4bc0 when a record flag bit 1 is set
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BGSBaseAlias.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140367520_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140367520_tlsBlock {
    unsigned char _pad_0[0x620];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_140367520_tlsBlock) == 0x628, "Struct_140367520_tlsBlock layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned int DAT_14369a278;

extern "C" bool sub_140367520(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned aliasID = 0xFFFFFFFF;  // src: GUESS (medium) out value from ParseParameters, passed on as alias ID
    if (!Script_ParseParameters(apParameters, (char*)data, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &aliasID))
        return false;
    Struct_140367520_tlsBlock* tlsBlock = (Struct_140367520_tlsBlock*)(((unsigned long long*)__readgsqword(0x58))[g_tls_index]);  // src: GUESS (medium) TLS block (retail: mov rax,[gs:58+idx*8]; mov rbx,[rax+0x620])
    TESQuest* quest = (TESQuest*)tlsBlock->scopeQuest;  // src: GUESS (medium) active quest from TLS slot
    if (quest && (*(unsigned char*)&quest->data.flags & 1) && !((*(unsigned char*)&quest->data.flags >> 7) & 1) && quest->promoteTask == nullptr) {
        BGSBaseAlias* alias = quest->GetRefAlias(aliasID);  // src: GUESS (medium) alias looked up by ID
        if ((alias->flags >> 1) & 1)
            quest->ClearRefAlias(alias);
    }
    return true;
}
