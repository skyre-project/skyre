// name: `anonymous namespace'::ClearPrecomputedPathFlag::Visit  // src: FO4_PDB (?Visit@ClearPrecomputedPathFlag@?A0xffa58040@@UEAA?AW4ForEachResult@BSContainer@@AEBVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.5)
// Looks up key in a hashed table under lock; if found, clears flag bit 0x40 on the entry and calls the handler.
#include "types/TES.h"
#include "types/_A0xd3a8acba__ClearPrecomputedPathFlag.h"
#include "types/NavMeshInfoMap.h"
#include <windows.h>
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

namespace {
// Struct_1404c82a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c82a0_node {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long navMeshInfo;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c82a0_node) == 0x18, "Struct_1404c82a0_node layout");
}

extern "C" void EmptyFunction_c3370(void*, bool);  // 1404c3370
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" TES* DAT_1432303b8;

namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" __int64 sub_1404c82a0(_A0xd3a8acba__ClearPrecomputedPathFlag* ctx /* src: GUESS (low) */, unsigned int* formIdPtr /* src: GUESS (medium) */) {
    Struct_1404c82a0_entry* entry = 0;  // found map value, 0 if absent (src: GUESS (low))
    unsigned int formId = *formIdPtr;  // src: GUESS (medium)
    NavMeshInfoMap* mgr = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
    unsigned int bucket;  // src: GUESS (medium)
    {
        // Hash table lookup is done under the map's read/write lock.
        LockGuard guard((char*)&mgr->mapLock);  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&bucket, formId);
        __int64 nodes = (long long)mgr->infoMap.entries;  // src: GUESS (medium)
        if (nodes) {
            Struct_1404c82a0_node* node = (Struct_1404c82a0_node*)(nodes + 0x18LL * (bucket & (unsigned int)(mgr->infoMap.capacity - 1)));  // src: GUESS (medium)
            for (bool done = node->next == 0; !done;
                 done = ((__int64)node == (long long)mgr->infoMap.sentinel)) {  // src: GUESS (low)
                if (node->formID == formId) {
                    entry = (Struct_1404c82a0_entry*)node->navMeshInfo;
                    break;
                }
                node = (Struct_1404c82a0_node*)node->next;
            }
        }
    }
    unsigned char flags = entry->flags;  // src: GUESS (medium)
    if (flags & 0x40) {
        // Clear the 0x40 flag, then notify the handler.
        entry->flags = flags & 0xBF;
        EmptyFunction_c3370(entry, true);
    }
    return 1;
}
