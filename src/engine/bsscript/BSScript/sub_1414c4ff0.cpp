// name: BSTScatterTableBase::KillTable  // src: GUESS (confidence: medium) (calls the functor per live slot, releases the script object, optionally frees entries; clears objectsAwaitingReset)
// sub_1414c4ff0: walk 0x18-byte entry array at a1->[0x20], callback+release each live slot, optionally free block under lock.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414c4ff0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414c4ff0_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

// Opaque_1414c4ff0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c4ff0_block;

namespace {
// Struct_1414c4ff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4ff0_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int lastFreeIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entryTable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c4ff0_self) == 0x28, "Struct_1414c4ff0_self layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1414c4ff0(Struct_1414c4ff0_self* self /* src: GUESS (high) */, void (*callback)(char*, void**) /* src: GUESS (medium) */, bool releaseBlock /* src: GUESS (medium) */) {
    char* entryTable = (char*)self->entryTable;  // src: GUESS (medium)
    if (entryTable) {
        int liveCount = self->capacity;  // src: GUESS (medium)
        if (liveCount) {
            void** entry = (void**)(entryTable + 8);  // src: GUESS (medium)
            do {
                --liveCount;
                if (((Struct_1414c4ff0_entry*)entry)->next) {
                    // invoke callback on live entry, then clear and release it
                    callback(entryTable, entry);
                    ((Struct_1414c4ff0_entry*)entry)->next = 0;
                    BSScript_Object_ReleaseHeld(entry);
                }
                entryTable += 0x18;
                entry += 3;
            } while (liveCount);
            liveCount = self->capacity;
        }
        if (releaseBlock) {
            Opaque_1414c4ff0_block* block = (Opaque_1414c4ff0_block*)self->entryTable;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(block, false);
            self->capacity = 0;
            liveCount = 0;
            self->entryTable = 0;
        }
        self->freeCount = liveCount;
        self->lastFreeIndex = liveCount;
    } else {
        *(long long*)&self->capacity = 0;
        self->lastFreeIndex = 0;
    }
}
