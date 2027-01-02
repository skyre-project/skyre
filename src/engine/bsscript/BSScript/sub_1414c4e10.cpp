// name: BSTHashMap::ClearEntries  // src: GUESS (confidence: medium) (iterates 0x20-byte entries calling destroyFn, zeroes counts, optionally frees the buffer via MemoryM)
#include "hash_map.h"

extern "C" void BSScript_Object_ReleaseHeld(void* object);  // 140383b70

namespace {
// A script value: of type 1 it holds an object.
struct ScriptValue {
    uint32_t type;    // 00
    uint64_t object;  // 08

    __forceinline ~ScriptValue() {
        if (type == 1) {
            object &= ~1ull;
            BSScript_Object_ReleaseHeld(&object);
        }
    }
};
}

extern "C" void sub_1414c4e10(hash_map::HeapTable<uint64_t, ScriptValue>* map, void (*destroy)(void* key, void* value), bool freeArray) {
    map->KillTable(destroy, freeArray);
}
