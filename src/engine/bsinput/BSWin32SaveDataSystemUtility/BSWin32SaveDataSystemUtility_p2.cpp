// BSWin32SaveDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32SaveDataSystemUtility.h
#include "types/BSWin32SaveDataSystemUtility.h"
#include <string.h>
#include "skd_ints.h"
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned __int64 n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned __int64 n, const char* src);
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b51d70[];

// sub_14159aad0  name: BSWin32SaveDataSystemUtility::OpenSaveFile  // src: GUESS (confidence: medium) (forwards name and mode to the CreateSaveFile slot; save manager reads or writes the returned file)
// sub_14159aad0: forwards (a2,a3,a4) to vtable slot +0x58 on this, returns a2.
// The byte a4 is widened to 32 bits before the call (retail +0xc movzx r9d, r9b): the slot (sub_14159c730) takes an
// unsigned int mode and compares all of r9d (cmp r9d, 1) and stores it as the BSFile mode at +0x40. Passing the byte
// as-is left the caller's upper r9 bits (a stack address) in the mode -> the save file was never loaded (sub_14159d770
// takes the "mode != 0" early-out) and the Load menu's save list had no header data.
__int64 BSWin32SaveDataSystemUtility::OpenSaveFile_9aad0(__int64 outFile /* src: GUESS (high) */, __int64 path /* src: GUESS (low) */, unsigned char mode /* src: GUESS (medium) */) {
    SKD_FN(14159aad0);
    // slot 0x0B (+0x58) is BSWin32SaveDataSystemUtility::Unk_0B; mode is passed zero-extended to 32 bits
    this->Unk_0B((void**)outFile, (const char*)path, mode);
    return outFile;
}
