// name: DestroyGlobalEntryArray  // src: GUESS (confidence: low) (loops over 0x20-byte entries of a global array calling a per-entry cleanup, then resets the count an)
// sub_141791850: drain global array at DAT_143211008 (count DAT_143211018), then run cleanup calls
#include "bst_array_member.h"
#include "global_names.h"

extern "C" void FreeBlockAndNull(void* block);  // 14010d6a0
extern "C" bst_member::Array<bst_member::Item<0x20, FreeBlockAndNull>> DAT_143211008;

extern "C" void sub_141791850() throw(...) { g_DownloadQueue_Update_BSTArrayHeapAllocator.~Array(); }
