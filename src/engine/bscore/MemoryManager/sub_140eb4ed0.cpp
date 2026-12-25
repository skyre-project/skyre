// name: MemoryManager::UnregisterArchive  // src: GUESS (confidence: medium) (linear search then removes archive from global array, clears 18 slot table entries, releases refs)
// sub_140eb4ed0: unregister archive from global array and archive slot tables
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct ArchiveArray {
    char** data;
    uint64_t unk08;
    uint32_t size;
};

// Drops one reference on the archive's ref object (at +0x180); the last release calls its vtable slot 1.
__forceinline void ReleaseArchive(char* entry /* src: GUESS (low) */) {
    if (entry) {
        char* refObj = entry + 0x180;  // src: GUESS (medium)
        if (_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1) {
            ((NiRefObject*)refObj)->DeleteThis();
        }
    }
}

// Empty RAII guard; its presence sets up the exception-handling scope for the function.
struct EhGuard {
    ~EhGuard() {}
};
}  // namespace

extern "C" ArchiveArray* DAT_1433016c8;
extern "C" char* DAT_1433017e8;
extern "C" char* DAT_1433017f0[18];

extern "C" bool sub_140eb4ed0(char* archive /* src: GUESS (medium) */) {
    EhGuard guard;
    ArchiveArray* arr = ArchiveManager_pArchiveList;  // src: GUESS (medium)
    if (!arr || !archive)
        return false;

    uint32_t found = 0xFFFFFFFFu;  // src: GUESS (high)
    uint32_t count = arr->size;  // src: GUESS (high)
    uint32_t i = 0;  // src: GUESS (high)
    if (count) {
        // Linear search for the archive in the array; stops at the first match.
        do {
            if (found != 0xFFFFFFFFu)
                break;
            found = i;
            if (arr->data[i] != archive)
                found = 0xFFFFFFFFu;
            ++i;
        } while (i < count);

        if (found != 0xFFFFFFFFu) {
            char** base = arr->data;  // src: GUESS (medium)
            if (count == 1) {
                // Only entry: release it and empty the array.
                if (base) {
                    ReleaseArchive(base[0]);
                    arr->size = 0;
                }
            } else {
                // Release the match, then shift the tail down over it.
                ReleaseArchive(base[found]);
                BSTArrayBase_MoveItems(&arr->size, arr->data, found, found + 1, arr->size - found - 1, 8);
                --arr->size;
            }
        }
    }

    // Clear the archive from the 18 slot table (two rows of 9).
    for (uint32_t idx = 0; idx < 9; ++idx) {  // src: GUESS (high)
        char* lowSlot = g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[idx];  // src: GUESS (low)
        if (lowSlot == archive && lowSlot) {
            g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[idx] = nullptr;
            ReleaseArchive(lowSlot);
        }
        char* highSlot = g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[idx + 9];  // src: GUESS (low)
        if (highSlot == archive && highSlot) {
            g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile[idx + 9] = nullptr;
            ReleaseArchive(highSlot);
        }
    }

    char* last = ArchiveManager_spLastArchive;  // src: GUESS (low)
    if (last == archive && last) {
        ArchiveManager_spLastArchive = nullptr;
        ReleaseArchive(last);
    }

    return true;
}
