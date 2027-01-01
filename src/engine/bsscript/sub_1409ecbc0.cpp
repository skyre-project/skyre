// name: BSScriptArray_ReleaseElements  // src: GUESS (confidence: low) (frees per-element refs at +0x20 block, deallocates via MemoryManager, zeroes count and header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f1910(void* key, void* value) throw(...);  // 1409f1910
extern "C" void BSScript_BoundScript_DecRef(void* object) throw(...);  // 140630200
extern "C" void BSScript_Object_ReleaseHeld(void* part) throw(...);  // 140383b70

namespace {
// An object that the value holds; sub_140630200 releases it.
struct Held {
    void* object;
    __forceinline ~Held() { BSScript_BoundScript_DecRef(object); }
};
// A part of the value with its own destructor.
struct Part {
    char unk00[8];
    __forceinline ~Part() { BSScript_Object_ReleaseHeld(this); }
};
// The value of the map: the other members exist only when the type is 1. src: SHAPE (class not known)
struct Value {
    struct Data {
        Part unk00;                    // 08
        Held unk08;                    // 10
        Held unk10;                    // 18
    };
    int type;                          // 00
    union {
        Data data;                     // 08
        uint64_t unk08[3];
    };
    __forceinline ~Value() {
        if (type == 1)
            data.~Data();
    }
};
static_assert(sizeof(Value) == 0x20, "Value layout");
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_1409ecbc0(Map* map) noexcept {
    map->Clear<EmptyFunction_f1910>(true);
}
