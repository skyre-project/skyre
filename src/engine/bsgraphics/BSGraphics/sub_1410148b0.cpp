// name: BSGraphics::ClearAndFreeEntryArray  // src: GUESS (confidence: low) (destroys each 0x18-byte entry, nulls the array at self+0x20, resets count and capacity, then calls M)
// sub_1410148b0: clear and release the 0x18-byte entry array at a1+0x20 (count at a1+4).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410148b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410148b0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410148b0_entry_2) == 0x10, "Struct_1410148b0_entry_2 layout");
}

namespace {
// Struct_1410148b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410148b0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410148b0_entry) == 0x18, "Struct_1410148b0_entry layout");
}

namespace {
// Struct_1410148b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410148b0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1410148b0_self) == 0x28, "Struct_1410148b0_self layout");
}
extern "C" void EmptyFunction_14bf0(void*, void*);  // 141014bf0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

struct ScatterEntry18 { unsigned long long key; unsigned long long value; ScatterEntry18* next; };
template <class Visit>
__forceinline void ClearScatterBody18(clib::BSTScatterTableBody* self, Visit visit, bool releaseStorage) {
    ScatterEntry18* entry = (ScatterEntry18*)self->entries;
    if (entry) {
        auto count = self->capacity;
        while (count--) {
            if (entry->next) {
                visit(&entry->key, &entry->value);
                entry->next = 0;
            }
            ++entry;
        }
        if (releaseStorage) {
            void* storage = self->entries;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(storage, false);
            self->capacity = 0;
            self->free = 0;
            self->entries = 0;
            self->good = 0;
            return;
        }
    } else {
        self->capacity = 0;
    }
    self->free = self->capacity;
    self->good = self->capacity;
}

// body: MUDCRAB (bsscript/Key10148b0.cpp)
extern "C" void sub_1410148b0(clib::BSTScatterTableBody* self) noexcept {
    ClearScatterBody18(self, [](unsigned long long* key, unsigned long long* value) { EmptyFunction_14bf0(key, value); }, true);
}
