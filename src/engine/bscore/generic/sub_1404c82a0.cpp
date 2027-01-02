// name: `anonymous namespace'::ClearPrecomputedPathFlag::Visit  // src: FO4_PDB (?Visit@ClearPrecomputedPathFlag@?A0xffa58040@@UEAA?AW4ForEachResult@BSContainer@@AEBVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.5)
// Looks up key in a hashed table under lock; if found, clears flag bit 0x40 on the entry and calls the handler.
#include "types/TES.h"
#include "types/_A0xd3a8acba__ClearPrecomputedPathFlag.h"
#include "types/NavMeshInfoMap.h"
#include <windows.h>
#include "bs_read_write_lock.h"
#include "hash_map.h"
#include "global_names.h"  // global names
struct TES;

namespace {
// Struct_1404c82a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c82a0_entry {
    unsigned char _pad_0[0x42];
    unsigned char flags;  // 42  src: GUESS (low)
    unsigned char _pad_43[0x5];
};
static_assert(sizeof(Struct_1404c82a0_entry) == 0x48, "Struct_1404c82a0_entry layout");
}


extern "C" void EmptyFunction_c3370(void*, bool);  // 1404c3370
extern "C" TES* DAT_1432303b8;


extern "C" __int64 sub_1404c82a0(_A0xd3a8acba__ClearPrecomputedPathFlag* ctx /* src: GUESS (low) */, unsigned int* formIdPtr /* src: GUESS (medium) */) throw(...) {
    Struct_1404c82a0_entry* entry = 0;  // found map value, 0 if absent (src: GUESS (low))
    unsigned int formId = *formIdPtr;  // src: GUESS (medium)
    NavMeshInfoMap* mgr = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
    {
        // Hash table lookup is done under the map's read/write lock.
        rwlock::ScopedRead guard(&mgr->mapLock);  // src: GUESS (low)
        hash_map::TableOf<uint32_t, Struct_1404c82a0_entry*>(mgr->infoMap).GetAt(formId, entry);
    }
    unsigned char flags = entry->flags;  // src: GUESS (medium)
    if (flags & 0x40) {
        // Clear the 0x40 flag, then notify the handler.
        entry->flags = flags & 0xBF;
        EmptyFunction_c3370(entry, true);
    }
    return 1;
}
