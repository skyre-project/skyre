// name: sub_1404508f0 hash-bucket lookup  // src: GUESS (confidence: medium) (keyed 64-bit hash table, calls vfunc[1] on hit)
#include "types/BSTDerivedCreator.h"
#include "types/Struct_1404524f0.h"
#include "skd_ints.h"
#include "creator_create.h"

extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0(void);  // 140450ac0

// Hash-bucket lookup keyed by *keyPtr; on hit, invokes vfunc[1] on the stored value.
extern "C" long long sub_1404508f0(u64* keyPtr /* src: GUESS (medium) */) {
    return (long long)creator_managers::MakeFrom<void, 256>(BSTSingletonImplicit_QInstance_50ac0(), *(const hash_map::StringKey*)keyPtr);
}
