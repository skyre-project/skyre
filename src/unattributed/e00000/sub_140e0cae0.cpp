// name: SetTabIndex  // src: GUESS (confidence: low) (tail-call passes the "SetTabIndex unused" string, so this is an unused stub that logs that name)
// sub_140e0cae0: calls sub_140d4faa0(self) twice, then tail-calls sub_140d2b8b0(self+0x20, "SetTabIndex (unused)").
#include <windows.h>
#include "global_names.h"  // global names
#include "types/GFxLoadProcess.h"

// GFxLoadProcess in sub_140e0cae0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(void* self);  // 140d4faa0
extern "C" char DAT_141a3d1b0[];

extern "C" void sub_140e0cae0(GFxLoadProcess* self /* src: GUESS (low) */) {
    // sub_140d4faa0 is GFxStream::ReadU16; its two results are discarded here.
    GFxLoadProcess_ReadU16(self);
    GFxLoadProcess_ReadU16(self);
    GFxLogBase_LogParse_2b8b0(&self->unk20, str_SetTabIndexUnused);
}
