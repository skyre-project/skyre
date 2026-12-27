// name: SmithingMenu::DestroyEntryArray  // src: GUESS (confidence: low) (releases each 0x18-stride element's +0x10 pointer, frees the array via MemoryManager::Deallocate, re)
// sub_14091be00: destroy/release the array at this+0x20 (count at +4, stride 0x18), then reset fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14091be00_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091be00_array {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14091be00_array) == 0x18, "Struct_14091be00_array layout");
}

namespace {
// Struct_14091be00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091be00_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14091be00_self) == 0x28, "Struct_14091be00_self layout");
}

extern "C" void EmptyFunction_242c0(void* map, void* value) throw(...);  // 1409242c0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// One slot of the map: in use when it has a next entry.
struct MapEntry_14091be00 {
    void* key;
    void* value;
    MapEntry_14091be00* next;
    __forceinline void Destroy() {
        if (next) {
            ((void (*)(void*, void*))EmptyFunction_242c0)(this, &value);
            next = 0;
        }
    }
};
}

namespace {
struct Map_14091be00 {
    unsigned int pad00;
    unsigned int capacity;    // 04
    unsigned int freeCount;   // 08
    unsigned int freeCursor;  // 0C
    void* sentinel;           // 10
    void* unk18;              // 18
    MapEntry_14091be00* entries;  // 20
    __forceinline void Release() {
        MapEntry_14091be00* storage = entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    template <class Visitor>
    __forceinline void Kill(Visitor& visit, bool releaseStorage) {
        MapEntry_14091be00* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    visit(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                Release();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                freeCursor = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        freeCursor = capacity;
    }
};
}

// body: MUDCRAB (unmapped/support/Key91be00.cpp)
extern "C" void sub_14091be00(Struct_14091be00_self* self /* src: GUESS (medium) */) noexcept {
    ((Map_14091be00*)self)->Kill(EmptyFunction_242c0, true);
}
