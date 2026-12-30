// name: TLSPool::Shutdown  // src: GUESS (confidence: low) (frees each table entry, deallocates the table via MemoryManager, then TlsFree on self+4; owning clas)
// Releases each non-null entry of the table at self+8, frees the table's MM slot, then TlsFree(self+4).
#include "types/MemoryManager.h"
#include "types/Struct_14059e680.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14059dc40_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14059dc40_table;

namespace {
// Struct_14059dc40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059dc40_self {
    unsigned int count;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    void* table;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14059dc40_self) == 0x10, "Struct_14059dc40_self layout");
}

extern "C" unsigned int SynchronizedQueue_ReclaimRetiredNodes(void* p);  // 14059ee10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" BOOL sub_14059dc40(Struct_14059dc40_self* self /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (high)
    for (index = 0; index < self->count; ++index) {
        Struct_14059e680* entry = (Struct_14059e680*)*(char**)((char*)self->table + 0x10 * index + 8);  // src: GUESS (medium)
        if (entry) {
            while (entry->retiredCount)
                SynchronizedQueue_ReclaimRetiredNodes(entry);
            operator_delete_sized(entry, 0x28);
        }
    }
    Opaque_14059dc40_table* table = (Opaque_14059dc40_table*)self->table;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(table, false);
    return TlsFree(self->tlsIndex);
}
