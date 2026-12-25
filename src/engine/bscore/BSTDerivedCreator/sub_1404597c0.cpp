// name: BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>::Create  // src: LE_MAP (?Create@?$BSTDerivedCreator@VBGSProcedureDialogueExecState@@VIProcedureTreeExecState@@@@UBEPAVIProcedureTreeExecState@@XZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: BSTDerivedCreator<BGSProcedureDialogueExecState,IProcedureTreeExecState>::CreateImpl)
// sub_1404597c0: allocate and init 0x30-byte BGSProcedureDialogueExecState; returns it or null
#include "types/BGSProcedureDialogueExecState.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char* BGSTopicSubtypeUnion_ctor(void* subobject /* src: GUESS (low) */);  // 1403ae540
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1418c73d0[];
extern "C" int DAT_14219e55c;

extern "C" BGSProcedureDialogueExecState* sub_1404597c0() {
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    BGSProcedureDialogueExecState* state = (BGSProcedureDialogueExecState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (!state)
        return nullptr;
    *(void**)state = BGSProcedureDialogueExecState_vftable;
    *(int*)state->eventWaitTimer = 0;
    state->initiatingActorHandle = BSUntypedPointerHandle_16_10_hNull;
    state->targetActorHandle = BSUntypedPointerHandle_16_10_hNull;
    BGSTopicSubtypeUnion_ctor(&state->topicOrSubtype[0]);  // src: GUESS (low)
    state->completed[0] = 0;
    return state;  // src: GUESS (low)
}
