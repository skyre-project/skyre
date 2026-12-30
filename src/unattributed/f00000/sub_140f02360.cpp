// name: GetPerThreadEntry  // src: GUESS (confidence: low) (per-thread NiTMap lookup-or-insert, comment above)
// Per-thread NiTMap lookup-or-insert (lazy global table keyed by GetCurrentThreadId).
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140f02360_tlsTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f02360_tlsTable {
    unsigned char _pad_0[0x10];
    void* buckets;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f02360_tlsTable) == 0x18, "Struct_140f02360_tlsTable layout");
}

namespace {
// Struct_140f02360_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f02360_tbl {
    unsigned char _pad_0[0x10];
    char* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f02360_tbl) == 0x20, "Struct_140f02360_tbl layout");
}

// Opaque_140f02360_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f02360_buckets;

namespace {
// Struct_140f02360_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f02360_newEntry {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140f02360_newEntry) == 0x10, "Struct_140f02360_newEntry layout");
}

namespace {
// Struct_140f02360_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f02360_entry {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* mappedValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f02360_entry) == 0x18, "Struct_140f02360_entry layout");
}

extern "C" char DAT_141a4ada8[];
extern "C" char DAT_141a4ade8[];
extern "C" void* DAT_14331d810;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" long long* sub_140f02360() {
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (GetCurrentThreadId result)
    Struct_140f02360_tlsTable* tlsTable = (Struct_140f02360_tlsTable*)g_GetPerThreadEntry_ptr;  // src: GUESS (medium) (lazily created global table)
    if (!tlsTable) {
        // Create the table on first use; the once-guard runs the MemoryManager init.
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        tlsTable = (Struct_140f02360_tlsTable*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        if (tlsTable) {
            *(char**)tlsTable = NiTMapBase_long_BSNiUpdateTracker_Ptr_vftable;
            ((unsigned int*)tlsTable)[2] = 0x25;  // bucket count
            ((unsigned int*)tlsTable)[6] = 0;
            Opaque_140f02360_buckets* buckets = (Opaque_140f02360_buckets*)crt_NiMalloc(0x128);  // src: GUESS (medium) (bucket array allocation)
            tlsTable->buckets = buckets;
            crt_memset(buckets, 0, 8ULL * ((unsigned int*)tlsTable)[2]);
            *(char**)tlsTable = NiTMap_long_BSNiUpdateTracker_Ptr_vftable;
        } else {
            tlsTable = nullptr;
        }
        g_GetPerThreadEntry_ptr = tlsTable;
    }
    unsigned bucketIdx = (*(unsigned (**)(unsigned int*, DWORD))(*(char**)tlsTable + 8))((unsigned int*)tlsTable, threadId);  // src: GUESS (medium) (hash of thread id)
    Struct_140f02360_entry* entry = (Struct_140f02360_entry*)*(char**)((char*)tlsTable->buckets + 8ULL * bucketIdx);  // src: GUESS (medium) (bucket head)
    if (entry) {
        while (!(*(unsigned char (**)(unsigned int*, DWORD, unsigned))(*(char**)tlsTable + 0x10))((unsigned int*)tlsTable, threadId, entry->key)) {
            entry = (Struct_140f02360_entry*)entry->next;
            if (!entry) goto L11;
        }
        return (long long*)entry->mappedValue;
    }
L11:
    // Not found for this thread: allocate a value record and insert it into the bucket.
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f02360_newEntry* newEntry = (Struct_140f02360_newEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) (16-byte value record)
    if (newEntry) {
        newEntry->unk00 = 0;
        newEntry->unk08 = 0;
    } else {
        newEntry = nullptr;
    }
    Struct_140f02360_tbl* tbl = (Struct_140f02360_tbl*)tlsTable;  // src: GUESS (low) (alias of tlsTable)
    unsigned long long bucketOffset = 8ULL * (unsigned)(*(unsigned (**)(char*, DWORD))(*(char**)tbl + 8))((char*)tbl, threadId);  // src: GUESS (low) (byte offset of bucket)
    Struct_140f02360_entry* entry2 = (Struct_140f02360_entry*)*(char**)(tbl->buckets + bucketOffset);  // src: GUESS (low) (bucket head)
    if (entry2) {
        while (!(*(unsigned char (**)(char*, DWORD, unsigned))(*(char**)tbl + 0x10))((char*)tbl, threadId, entry2->key)) {
            entry2 = (Struct_140f02360_entry*)entry2->next;
            if (!entry2) goto L20;
        }
        entry2->mappedValue = newEntry;
    } else {
    L20:
        char* node = (char*)(*(void* (**)(char*))(*(char**)tbl + 0x28))((char*)tbl);  // src: GUESS (medium) (new chain node)
        (*(void (**)(char*, char*, DWORD, long long*, unsigned long long))(*(char**)tbl + 0x18))(
            (char*)tbl, node, threadId, (long long*)newEntry, 0xFFFFFFFFFFFFFFFEULL);
        *(char**)node = *(char**)(tbl->buckets + bucketOffset);
        *(char**)(tbl->buckets + bucketOffset) = node;
        ++tbl->count;
    }
    return (long long*)newEntry;  // src: GUESS (low)
}
