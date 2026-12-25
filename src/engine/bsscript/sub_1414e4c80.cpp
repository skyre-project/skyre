// name: BSScript-style hash map insert/replace (CRC32-bucketed, 0x50-byte entries)  // src: GUESS (confidence: low) (chain-link rehash and refcounted fields at +0x20/+0x28)
// sub_1414e4c80: puts a value under a key into the map, or replaces the value that the key has. Always true.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "scatter_table_insert.h"
#include "types/Struct_1414e3f20.h"

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void sub_1414e3f20(void* node, unsigned long long key, void* a, Struct_1414e3f20* b);
extern "C" void BSTScrapHashMap_Grow(void* self);  // 1414e4630

namespace {

struct Value {
    char* name;
    char* name2;
    unsigned long long number;
    unsigned number2;
    void* object;  // counted at +8
    void* object2;
    unsigned number3, number4;
    char* name3;
};
struct Entry {
    unsigned long long key;
    Value value;
    Entry* next;
};
static_assert(sizeof(Entry) == 0x50, "entry of the map");

__forceinline unsigned HashOf(unsigned long long key) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    return hash;
}

__forceinline void AssignCounted(void** to, NiRefObject* from) {
    NiRefObject* const old = (NiRefObject*)*to;
    if (from == old) return;
    if (from) _InterlockedIncrement((volatile long*)&from->_refCount);
    *to = from;
    if (old && _InterlockedDecrement((volatile long*)&old->_refCount) == 0) ((PolymorphicObject*)old)->DeletingDtor(1);
}

void Replace(Value* to, const Value* from) {
    BSFixedString_assign_b11e0(&to->name, (char**)&from->name);
    BSFixedString_assign_b11e0(&to->name2, (char**)&from->name2);
    to->number = from->number;
    to->number2 = from->number2;
    AssignCounted(&to->object, (NiRefObject*)from->object);
    AssignCounted(&to->object2, (NiRefObject*)from->object2);
    to->number3 = from->number3;
    to->number4 = from->number4;
    BSFixedString_assign_b11e0(&to->name3, (char**)&from->name3);
}

}  // namespace

extern "C" char sub_1414e4c80(clib::BSTScatterTableBody* table /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (high) */,
                              Struct_1414e3f20* value /* src: GUESS (high) */) {
    const unsigned hash = HashOf(*key);
    const auto fill = [&](Entry* entry, void* next) { sub_1414e3f20(entry, (unsigned long long)next, key, value); };
    for (;; BSTScrapHashMap_Grow((char*)table)) {
        Entry* const entries = (Entry*)table->entries;
        if (!entries) continue;
        Entry* const place = &entries[hash & (table->capacity - 1)];
        if (!place->next) {
            fill(place, table->sentinel);
            --table->free;
            return 1;
        }
        for (Entry* entry = place; entry != table->sentinel; entry = entry->next) {
            if (entry->key == *key) {
                Replace(&entry->value, (const Value*)value);
                return 1;
            }
        }
        if (!table->free) continue;
        Entry* const free = scatter::TakeFreeEntry(table, entries);
        Entry* previous = &entries[HashOf(place->key) & (table->capacity - 1)];
        if (previous == place) {
            fill(free, place->next);
            place->next = free;
        } else {  // an entry of another chain is there: it moves away
            while (previous->next != place) previous = previous->next;
            *free = *place;
            previous->next = free;
            fill(place, table->sentinel);
        }
        return 1;
    }
}
