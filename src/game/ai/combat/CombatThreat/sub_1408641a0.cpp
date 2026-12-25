// name: CombatThreat::ClearThreats  // src: GUESS (confidence: low) (walks a 0x18-stride array releasing refcounted entries, zeroes counts, then tail-calls a container r)
// Destroys a hash map whose values are counted pointers: empties every used slot, then frees the slots.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/_nested.h"

namespace {
struct Entry {
    void* key;                          // 00
    NiRefObject* value;                 // 08
    Entry* next;                        // 10  null in a free slot
};
static_assert(sizeof(Entry) == 0x18, "Entry layout");

__forceinline void Release(NiRefObject* object) {
    if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        object->DeleteThis();
}
}

extern "C" void EmptyFunction_65e40(void* key, void* value);  // 140865e40: does nothing
extern "C" void sub_1408658a0(clib::BSTScatterTableBody* table, void (*destroyKey)(void*, NiRefObject**), bool freeSlots);

extern "C" void sub_1408641a0(clib::BSTScatterTable* map) {
    if (Entry* entry = (Entry*)map->entries) {
        for (unsigned int left = map->capacity; left; --left, ++entry) {
            if (entry->next) {
                EmptyFunction_65e40(entry, &entry->value);
                entry->next = nullptr;
                Release(entry->value);
            }
        }
    } else {
        map->capacity = 0;
    }
    map->free = map->capacity;
    map->good = map->capacity;
    sub_1408658a0((clib::BSTScatterTableBody*)&map->pad08, (void (*)(void*, NiRefObject**))EmptyFunction_65e40, true);
}
