// name: MemoryManager::GetAllocationNameForAddress  // src: GUESS (confidence: medium) (scans address ranges in a per-heap table under a critical section, then copies the matching name str)
// sub_140eb5ad0: look up the string for address a2 in table a1 (CS-guarded), copy to a3, return found.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eb5ad0_unk180: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb5ad0_unk180 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb5ad0_unk180) == 0x10, "Struct_140eb5ad0_unk180 layout");
}

namespace {
// Struct_140eb5ad0_addr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5ad0_addr {
    unsigned char _pad_0[0xC];
    unsigned int sizeFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb5ad0_addr) == 0x10, "Struct_140eb5ad0_addr layout");
}

namespace {
// Struct_140eb5ad0_entry: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of Archive, field names from there)
struct Struct_140eb5ad0_entry {
    unsigned char _pad_0[0x180];
    Struct_140eb5ad0_unk180* __vftable_NiRefObject_;    // 180
    unsigned char _refCount[0x18];         // 188  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Archive)
    unsigned int directories;                // 1A0
    unsigned char _pad_1A4[0x14];
    void* directoryEntries;  // 1B8
    unsigned char _pad_1C0[0x20];
    unsigned char archiveCriticalSection[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb5ad0_entry) == 0x1E8, "Struct_140eb5ad0_entry layout");
}

extern "C" char DAT_1433017f0[];
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
// sub_140eb8db0 = BSStringTable::GetString
extern "C" char* Archive_GetFileString(void* self, unsigned long long sec, unsigned long long blk);  // 140eb8db0

namespace {
struct CSGuard {
    void* cs;
    CSGuard(void* c) : cs(c) { EnterCriticalSection(c); }
    ~CSGuard() { LeaveCriticalSection(cs); }
};
}

extern "C" bool sub_140eb5ad0(int tableIndex /* src: GUESS (low) */, Struct_140eb5ad0_addr* addr /* src: GUESS (medium) */, char* outStr /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (medium)
    unsigned long long heapSel = addr->sizeFlags >> 31;  // src: GUESS (low)
    long long tableSlot = (long long)tableIndex + heapSel * 9;  // src: GUESS (low)
    Struct_140eb5ad0_entry* entry = (Struct_140eb5ad0_entry*)*(char**)(g_ArchiveManager_OpenMasterArchives_b4740_pBSArchiveFile + tableSlot * 8);  // src: GUESS (medium)
    if (entry) {
        _InterlockedIncrement((volatile long*)&entry->_refCount);
        CSGuard g((char*)&entry->archiveCriticalSection);
        unsigned long long recIndex = 0;  // src: GUESS (medium)
        unsigned int recCount = entry->directories;  // src: GUESS (medium)
        if (recCount) {
            char* records = (char*)entry->directoryEntries;  // src: GUESS (medium)
            bool inRange = false;  // src: GUESS (medium)
            for (;;) {
                unsigned long long recBase = *(unsigned long long*)(records + 0x18 * recIndex + 0x10);  // src: GUESS (medium)
                if ((unsigned long long)addr >= recBase && (unsigned long long)addr < recBase + 0x10ULL * *(unsigned int*)(records + 0x18 * recIndex + 0x8)) {
                    inRange = true;
                    break;
                }
                recIndex = (unsigned int)(recIndex + 1);
                if ((unsigned int)recIndex >= recCount)
                    break;
            }
            if (inRange && recIndex != 0xFFFFFFFFULL) {
                const char* name = Archive_GetFileString(entry, recIndex, (unsigned int)(((unsigned long long)addr - *(unsigned long long*)(records + 0x18 * recIndex + 0x10)) >> 4));  // src: GUESS (medium)
                if (name) {
                    strcpy_s(outStr, 0x104, name);
                    found = true;
                }
            }
        }
    }
    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
        ((NiRefObject*)&entry->__vftable_NiRefObject_)->DeleteThis();
    return found;  // src: GUESS (low)
}
