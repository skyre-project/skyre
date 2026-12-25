// name: hkMultiMap<void const*>::findPair  // src: GUESS (confidence: high) (the search of remove by key and value, sub_140ac5690)
// The slot that holds a pointer with a certain value, or one past the table.
#include "havok_handle_find.h"

extern "C" long long sub_140ac4ca0(const clib::hkMapOf* self, unsigned long long key, unsigned long long value) {
    return havok::FindKeyAndValue(*self, key, value, havok::HashOfPointer(key));
}
