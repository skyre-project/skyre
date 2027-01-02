// name: ReadFormIDFromLoadBuffer  // src: GUESS (confidence: low) (reads a 4-byte key via LoadDataEndian, looks it up in a hash map, returns the result)
// sub_1408bb9a0: TLS-guarded lazy-init table lookup; copies a 4-byte key then returns sub_140810930(table, key) and stores it via a1.
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "skd_ints.h"
#include "combat_blackboard_keys.h"
#include "global_names.h"  // global names

// Opaque_1408bb9a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bb9a0_result;

extern "C" long long sub_140810930(void* p, unsigned long long v);

extern "C" long long sub_1408bb9a0(s64* outResult /* src: GUESS (medium) */, BGSLoadGameBuffer* keyBuffer /* src: GUESS (medium) */) {
    unsigned key = 0;  // src: GUESS (medium) 4-byte key copied from keyBuffer
    // LoadDataEndian: reads the 4-byte key from the load buffer
    keyBuffer->LoadDataEndian(&key, 4u);
    char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium) thread-local block
    // HashMap::FindValueByKey: look up the key in the static table
    Opaque_1408bb9a0_result* result = (Opaque_1408bb9a0_result*)sub_140810930(GetCombatBlackboardKeys(), key);  // src: GUESS (medium)
    *outResult = (long long)result;
    return (long long)result;
}
