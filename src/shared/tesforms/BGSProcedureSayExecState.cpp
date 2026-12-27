// BGSProcedureSayExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSayExecState.h
#include "types/BGSProcedureSayExecState.h"
struct BGSSaveGameBuffer;
extern "C" void IProcedureTreeExecState_dtor_83460(void* a);  // 140483460
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

// sub_140458e70  name: BGSProcedureSayExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureSayExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureSayExecState)
// Calls sub_140483460(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x10); returns a1.
BGSProcedureSayExecState* BGSProcedureSayExecState::DeletingDtor(unsigned int flag /* src: GUESS (low) */) {
    SKD_FN(140458e70);
    IProcedureTreeExecState_dtor_83460(this);
    // Bit 0 of the flag selects the extra call with argument 0x10.
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140483490  name: BGSProcedureSayExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureSayExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureSayExecState)
// sub_140483490: forwards (a2, a1+8, 1, 1, 0) to sub_140639f00 and returns its rax
long long BGSProcedureSayExecState::SaveGame(char* buffer /* src: GUESS (medium) */) {
    SKD_FN(140483490);
    return ((long long (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buffer, &this->beganSpeaking[0], 1, 1, 0);
}
