// BGSProcedureWaitExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureWaitExecState.h
#include "types/BGSProcedureWaitExecState.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
struct BGSSaveGameBuffer;
extern "C" void IProcedureTreeExecState_dtor_94700(void* a);  // 140494700
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

// sub_140459380  name: BGSProcedureWaitExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureWaitExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureWaitExecState)
// sub_140459380: calls sub_140494700(this); if (a2 & 1) sub_1415a743c(this, 0x10); returns this.
BGSProcedureWaitExecState* BGSProcedureWaitExecState::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140459380);
    IProcedureTreeExecState_dtor_94700(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140494730  name: BGSProcedureWaitExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureWaitExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureWaitExecState)
// sub_140494730: writes 4-byte field at +0x8 to buffer/stream via sub_140639f00
void BGSProcedureWaitExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140494730);
    reinterpret_cast<void (*)(char*, const void*, unsigned, unsigned, unsigned)>(&BGSSaveGameBuffer_SaveDataEndian)((char*)buf, (const char*)this + 8, 4, 4, 0);
}
