// name: CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@)
// Magic-static accessor: type key = hash("CombatPathRequestHover") ^ sub_1408a7cc0() ^ hash("CombatPathT"), nested init guards.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432559bc;
extern "C" unsigned DAT_1432559b8;
extern "C" int DAT_143255994;
extern "C" unsigned DAT_143255990;

extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatPathDestinationNoneID(void) throw(...);  // 1408a7cc0

namespace {
__forceinline unsigned RequestHoverHash_1408efef0() {
    static const unsigned hash = BSCRC32_Hash("CombatPathRequestHover");
    return hash;
}
// The type id mixes the hash of the class template, the destination's id and the request's hash.
__forceinline unsigned PathTypeId_1408efef0(unsigned (*destinationId)(void), unsigned requestHash) {
    unsigned id = BSCRC32_Hash("CombatPathT");
    id ^= destinationId();
    return id ^ requestHash;
}
}

// body: MUDCRAB (skyrim/ai/combat/FreeFunction_8efe00.cpp)
extern "C" unsigned sub_1408efef0(void) throw(...) {
    static const unsigned id = PathTypeId_1408efef0(GetCombatPathDestinationNoneID, RequestHoverHash_1408efef0());
    return id;
}
