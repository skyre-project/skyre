// name: ClearEntriesAndFree  // src: GUESS (confidence: medium) (per-entry hook on nonzero tag, then Deallocate of the buffer, then count and ptr reset)
// Clears the entries of a container (per-entry hook, then free via the game allocator), resets count/ptr.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401c6630_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c6630_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401c6630_entries_2) == 0x8, "Struct_1401c6630_entries_2 layout");
}

namespace {
// Struct_1401c6630_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c6630_entries {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c6630_entries) == 0x10, "Struct_1401c6630_entries layout");
}

namespace {
// Struct_1401c6630_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c6630_self {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c6630_self) == 0x28, "Struct_1401c6630_self layout");
}
struct MemoryManager;
extern "C" void BSTScatterTableKernel_NoOpFunctor_c8160(void* entry, void* data);  // 1401c8160
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_1401c6630(Struct_1401c6630_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1401c6630_entries* entries = (Struct_1401c6630_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            unsigned count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    // Per-entry hook runs only for entries with a non-zero tag.
                    if (entries->next) {
                        BSTScatterTableKernel_NoOpFunctor_c8160(entries, ((Struct_1401c6630_entries_2*)entries)->unk04);
                        entries->next = 0;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_1401c6630_entries*)self->entries;
            }
            // One-time init of the game allocator (MemoryManager::OneTimeInit) before first use.
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate(buffer, aligned = false)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(entries, false);
            *(long long*)&self->count = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(long long*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) { throw; }
}
