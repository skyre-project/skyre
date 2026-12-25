// name: IsAnimPlaying_Execute  // src: EXE (script command table entry 142084710 "IsAnimPlaying": its execute function)
// Anim-state query: if sub_140344ca0 accepts, scan/match the actor's entry list and set *outFlag = 1.0 on a hit.
#include "types/NiTimeController.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/NiControllerManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiControllerSequence.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14035e190_animMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035e190_animMgr {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
    unsigned char _pad_58[0x2];
    unsigned short unk5A;  // 5A
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14035e190_animMgr) == 0x60, "Struct_14035e190_animMgr layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_14209a6c0[];
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183dff8[];

extern "C" char sub_14035e190(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed;  // src: GUESS (low)
    unsigned i;  // src: GUESS (low)
    NiAVObject* actor3D;  // src: GUESS (medium)
    NiNode* animData;  // src: GUESS (low)
    NiTimeController* animGraph;  // src: GUESS (low)
    NiControllerManager* animMgr;  // src: GUESS (low)
    NiControllerSequence* seq;  // src: GUESS (medium)
    char** nameStr;  // src: GUESS (low)
    NiControllerSequence* hitSeq;  // src: GUESS (medium)
    int eAnimGroup /* name src: FO4_PDB */;  // name was: filter (GUESS medium)
    char* strBuf[1];  // src: GUESS (low)

    eAnimGroup = 0xFF;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &eAnimGroup);  // src: GUESS (low)
    if (parsed) {
        i = 0;
        *((unsigned long long*)afReturnValue) = 0;
        if (apRefObject) {
            actor3D = apRefObject->Get3D2();
            if (actor3D) {
                animData = actor3D->AsNode();
                if (animData) {
                    animGraph = animData->controllers;
                    if (animGraph) {
                        animMgr = ((NiObject*)animGraph)->AsNiControllerManager();
                        if (animMgr) {
                            if (eAnimGroup == 0xFF) {
                                // Wildcard filter: flag any sequence that is active.
                                if (animMgr->sequenceArray.freeIdx) {
                                    do {
                                        seq = ((NiControllerSequence**)animMgr->sequenceArray.data)[(long long)i];
                                        if (seq && seq->state)
                                            *((unsigned long long*)afReturnValue) = 0x3FF0000000000000ULL;
                                        ++i;
                                    } while (i < animMgr->sequenceArray.freeIdx);
                                }
                            } else {
                                // Specific filter: look up the named sequence and flag it if active.
                                nameStr = (char**)BSFixedString_ctor_b0f90(strBuf, ((const char* const*)animGroupInfo)[5 * eAnimGroup]);
                                hitSeq = animMgr->GetSequenceByName(nameStr);
                                BSFixedString_Release(strBuf);
                                if (hitSeq && hitSeq->state)
                                    *((unsigned long long*)afReturnValue) = 0x3FF0000000000000ULL;
                            }
                        }
                    }
                }
            }
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
                ConsoleLog_PrintLine(g_pConsoleLog, str_IsAnimPlayingF, *(double*)afReturnValue);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
