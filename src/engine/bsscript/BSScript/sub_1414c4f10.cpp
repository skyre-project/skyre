// name: BSTScatterTableBase::KillTable  // src: GUESS (confidence: medium) (calls the functor per live slot, releases the counted value, optionally frees the entries; clears objectTable)
// sub_1414c4f10: clear an array of 0x18-byte entries (calling a2 and sub_1409c00e0 per live entry); optionally release the buffer via the MM allocator; set count fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414c4f10_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4f10_entry_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c4f10_entry_2) == 0x20, "Struct_1414c4f10_entry_2 layout");
}

namespace {
// Struct_1414c4f10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4f10_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1414c4f10_entry) == 0x10, "Struct_1414c4f10_entry layout");
}

namespace {
// Struct_1414c4f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4f10_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1414c4f10_self) == 0x28, "Struct_1414c4f10_self layout");
}
extern "C" void BSScript_RefCountedRelease(void* p);  // 1409c00e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1414c4f10(Struct_1414c4f10_self* self, void (*onClear)(char*, char*) /* src: GUESS (low) */, bool releaseBuffer /* src: GUESS (medium) */) {
    char* entryBase = (char*)self->unk20;  // src: GUESS (medium) array base
    if (entryBase) {
        int liveCount = self->unk04;  // src: GUESS (medium) live entry count
        if (liveCount) {
            Struct_1414c4f10_entry* entry = (Struct_1414c4f10_entry*)(entryBase + 8);  // src: GUESS (medium) first entry's ref slot
            do {
                --liveCount;
                if (entry->unk08) {
                    onClear(entryBase, (char*)entry);
                    entry->unk08 = 0;
                    BSScript_RefCountedRelease(entry);
                }
                entryBase += 0x18;
                entry = (Struct_1414c4f10_entry*)((Struct_1414c4f10_entry_2*)entry)->unk18;
            } while (liveCount);
            liveCount = self->unk04;
        }
        if (releaseBuffer) {
            char* buffer = (char*)self->unk20;  // src: GUESS (medium) buffer to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
            self->unk04 = 0;
            liveCount = 0;
            self->unk20 = 0;
        }
        self->unk08 = liveCount;
        self->unk0C = liveCount;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
