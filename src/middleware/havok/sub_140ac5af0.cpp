// name: hkMapBase::resizeTable  // src: GUESS (confidence: high) (moves the entries to a table of another size)
// Gives the map a table of another size.
#include "havok_map.h"

extern "C" void hkMap0x10_insert_Multi_c5420(clib::hkMapOf* map, unsigned long long key, unsigned long long value);  // 140ac5420: insert

extern "C" void sub_140ac5af0(clib::hkMapOf* self, int slots) { havok::ResizeTable(*self, slots, hkMap0x10_insert_Multi_c5420); }
