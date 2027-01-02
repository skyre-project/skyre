// name: BGSMovementType::FindByKey  // src: GUESS (confidence: medium) (CRC32-hashes the 64-bit key, walks a bucket chain comparing keys, returns the node value or 0)
// Hash-table lookup: key = *a1, returns mapped value at node+8 or 0 if absent.
#include "types/BGSMovementType.h"
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody BGSMovementType_MovementTypeMap;  // the whole hash map

extern "C" void* DAT_14209a2b0;
extern "C" unsigned DAT_14209a294;
extern "C" void* DAT_14209a2a0;

extern "C" BGSMovementType* sub_1403937d0(unsigned long long* key /* src: GUESS (high) */) {
    BGSMovementType* notFound = 0;  // src: GUESS (medium) (returned when the key is missing)
    hash_map::TableOf<uint64_t, BGSMovementType*>(BGSMovementType_MovementTypeMap).GetAt(*key, notFound);
    return notFound;  // src: GUESS (low)
}
