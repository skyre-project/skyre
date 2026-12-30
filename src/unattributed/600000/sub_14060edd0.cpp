// name: SwapFileSlotEntry  // src: GUESS (confidence: medium) (swaps table slot, closes handle at +8, releases old entry, frees 0x18 bytes)
// Swaps table slot a1 with a2; if old entry non-null, closes its handle, releases it and tail-frees (size 0x18).
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14060edd0_oldEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060edd0_oldEntry {
    unsigned char _pad_0[0x8];
    long long handle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060edd0_oldEntry) == 0x10, "Struct_14060edd0_oldEntry layout");
}

struct FileObj;
extern "C" void BSFile_Release(void* pp);  // 140ebae20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_143220a10[];

extern "C" long long sub_14060edd0(int slot /* src: GUESS (high) */, s64 entry /* src: GUESS (medium) */) {
    long long* slotTable = (long long*)g_MainLoop_SetupJobs_data_8;  // src: GUESS (medium)
    s64 slotIndex = slot;  // src: GUESS (medium)
    Struct_14060edd0_oldEntry* oldEntry = (Struct_14060edd0_oldEntry*)slotTable[slot];  // src: GUESS (medium)
    slotTable[slot] = entry;
    if (oldEntry) {
        // handle stored at +8 of the old entry is closed before the entry is released
        CloseHandle((HANDLE)oldEntry->handle);
        BSFile_Release(oldEntry);
        return ((long long (*)(long long, int))operator_delete_sized)((long long)oldEntry, 0x18);
    }
    return slotIndex;  // src: GUESS (low)
}
