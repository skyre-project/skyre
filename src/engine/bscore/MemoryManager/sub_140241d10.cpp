// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count from 8, reallocates array, rehashes entries with a lastFree scan, frees old tab)
#include "hash_map.h"

extern "C" void sub_140241d10(hash_map::HeapTable<unsigned short, hash_map::Nothing>* map) { map->MakeBigger(); }
