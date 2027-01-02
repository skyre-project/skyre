// name: BGSLocation::TryGetLocationPair  // src: GUESS (confidence: medium) (read-locks a global, hashes id into chained table, copies two ints to out on match)
// sub_14029b0b0 -- under global lock, look up id in a chained hash table; copy its two ints to *out
#include "hash_map.h"
#include "types/_nested.h"
#include "bs_read_write_lock.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5738[];
extern "C" clib::BSTScatterTableBody g_BGSLocation_data;  // the whole hash map


extern "C" bool sub_14029b0b0(int id /* src: GUESS (high) lookup key */, int* out /* src: GUESS (medium) receives the two node values */) throw(...) {
    rwlock::ScopedRead lock(MetaMapLock);
    typedef hash_map::Two<int, int> Location;  // the two numbers of the location: flags and cell
    return hash_map::TableOf<int, Location>(g_BGSLocation_data).GetAt(id, *(Location*)out);
}
