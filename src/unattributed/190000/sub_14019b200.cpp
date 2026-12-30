// name: TlsSlotTable::Shutdown  // src: GUESS (confidence: low) (frees per-entry blocks, then TlsFree)
#include "types/MemoryManager.h"
#include "types/Struct_14019c840.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14019b200_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019b200_table;

namespace {
// Struct_14019b200_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019b200_self {
    unsigned int count;                 // 00  src: GUESS (medium)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    void* table;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019b200_self) == 0x10, "Struct_14019b200_self layout");
}

extern "C" void LockFreeQueue_FreeRetiredNodes(Struct_14019c840* p);  // 14019e980
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" BOOL sub_14019b200(Struct_14019b200_self* self /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (high)
    for (index = 0; index < self->count; ++index) {
        // each table entry is 16 bytes; the pointer at +8 is the entry block
        Struct_14019c840* entry = (Struct_14019c840*)*(char**)((char*)self->table + 16 * index + 8);  // src: GUESS (medium)
        if (entry) {
            // wait until the entry's busy counter at +0x18 drains
            while (entry->retiredCount)
                LockFreeQueue_FreeRetiredNodes(entry);
            operator_delete_sized(entry, 0x28);
        }
    }
    Opaque_14019b200_table* table = (Opaque_14019b200_table*)self->table;  // src: GUESS (medium)
    // lazily initialise the memory-manager once-flag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(table, 0);
    // release the TLS slot index stored at +4
    return TlsFree(self->tlsIndex);
}
