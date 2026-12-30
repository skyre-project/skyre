// name: BSThreadLocalTable::Shutdown  // src: GUESS (confidence: low) (destroys table entries, deallocates the entry array via MemoryManager, then calls TlsFree on the slo)
// Iterates a table of entries (destroying each), runs once-guarded teardown on the shared MM, then frees the TLS slot.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14019b2d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019b2d0_entry {
    unsigned char _pad_0[0x18];
    int pendingCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14019b2d0_entry) == 0x20, "Struct_14019b2d0_entry layout");
}

namespace {
// Struct_14019b2d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019b2d0_table {
    unsigned int count;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    void* entryArray;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019b2d0_table) == 0x10, "Struct_14019b2d0_table layout");
}

extern "C" void PrunePendingNodeList(long long* self);  // 14019eaa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" BOOL sub_14019b2d0(Struct_14019b2d0_table* table /* src: GUESS (medium) */) {
    unsigned i;  // src: GUESS (high)
    Struct_14019b2d0_entry* entry;  // src: GUESS (medium)
    long long entryArray;  // src: GUESS (medium)
    for (i = 0; i < table->count; ++i) {
        entry = (Struct_14019b2d0_entry*)*(long long*)((char*)table->entryArray + 0x10 * i + 8);
        if (entry) {
            while (entry->pendingCount)
                PrunePendingNodeList((long long*)entry);
            operator_delete_sized(entry, 0x28);  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    entryArray = (long long)table->entryArray;
    // Once-guard: the MM teardown init runs unless the flag is already 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate((void*)entryArray, false);
    return TlsFree(table->tlsIndex);
}
