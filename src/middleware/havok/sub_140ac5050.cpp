// name: hkMapBase::get  // src: GUESS (confidence: high) (looks a key up and gives out its value)
// Looks up the value of a key. Returns 0 if the map has it, 1 if not.
#include "havok_map.h"

extern "C" int hkMapBase_int_findKey(const clib::hkMapOf* map, const void* key);  // 140ac4c50: the slot of the key, past the end if there is none

extern "C" int sub_140ac5050(const clib::hkMapOf* self, const void* key, unsigned long long* value) {
    const int slot = hkMapBase_int_findKey(self, key);
    if (!havok::IsValid(*self, slot)) return 1;
    *value = havok::Entries(*self)[slot].value;
    return 0;
}
