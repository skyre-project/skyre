// name: hkMapBase<void const*>::remove_Slot  // src: HAVOK_SDK (hkMap.h: remove with an iterator; sub_140ac56d0 finds the slot)
// Takes the entry at a slot out of the map.
#include "havok_map_remove.h"

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;

    static __forceinline unsigned Hash(unsigned long long key) { return havok::HashOfPointer(key); }
};
}

extern "C" void sub_140ac5710(clib::hkMapOf* self, unsigned index) { havok::RemoveAt<Entry>(self, index, ~0ull); }
