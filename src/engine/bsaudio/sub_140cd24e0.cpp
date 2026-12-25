// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (destroys each occupied entry via hook, frees entry array through MemoryManager, zeroes capacity and )
// sub_140cd24e0 -- clear a hash-map-like table (entries @+0x20, capacity @+4, 0x18-byte entries): for each occupied
// entry (next @+0x10 != 0) call the per-entry destroy hook sub_140cd34e0(entry, entry+8) and null the link; then
// free the entry array through the MemoryManager singleton (DAT_14369a810) and zero capacity/freeCount/free-index.
// Compile: -EHs.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd24e0_entryArray_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd24e0_entryArray_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd24e0_entryArray_2) == 0x10, "Struct_140cd24e0_entryArray_2 layout");
}

namespace {
// Struct_140cd24e0_entryArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd24e0_entryArray {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cd24e0_entryArray) == 0x18, "Struct_140cd24e0_entryArray layout");
}

namespace {
// Struct_140cd24e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd24e0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd24e0_self) == 0x8, "Struct_140cd24e0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_d34e0(void* entry /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 140cd34e0

extern "C" void sub_140cd24e0(clib::BSTScatterTableBody* self) {
    try {
        Struct_140cd24e0_entryArray* entryArray = (Struct_140cd24e0_entryArray*)self->entries;  // src: GUESS (medium) entry array
        if (entryArray) {
            int remainingCount = self->capacity;  // src: GUESS (medium) capacity
            if (remainingCount) {
                do {
                    --remainingCount;
                    // occupied entry: link at +0x10 is non-zero
                    if (entryArray->unk10) {
                        EmptyFunction_d34e0(entryArray, ((Struct_140cd24e0_entryArray_2*)entryArray)->unk08);
                        entryArray->unk10 = 0;
                    }
                    ++entryArray;
                } while (remainingCount);
                entryArray = (Struct_140cd24e0_entryArray*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entryArray, 0);
            *(long long*)((Struct_140cd24e0_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_140cd24e0_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
