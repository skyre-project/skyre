// name: hkbServerDebugDisplay_FindNodeById  // src: GUESS (confidence: low) (finds a record by key, then looks the 16-bit id up in its map at +0xA0)
// sub_141105450: lookup via sub_141104fb0, then tail-dispatch to sub_140aa6960 on result->+0xa0 with sign-extended int16 and 0.

namespace {
// Struct_141105450_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105450_result {
    unsigned char _pad_0[0xA0];
    void* nodeMap;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_141105450_result) == 0xA8, "Struct_141105450_result layout");
}
extern "C" long long hkbBehaviorClient_getCharacterStateById(void* self, void* a2);  // 141104fb0
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, long long key, unsigned defaultVal);  // 140aa6960

struct Opaque_141105450_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141105450_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_141105450(Opaque_141105450_a1* clientRef /* src: GUESS (low) */, Opaque_141105450_a2* stateId /* src: GUESS (low) */, short nodeId /* src: GUESS (medium) */) {
    Struct_141105450_result* result = (Struct_141105450_result*)hkbBehaviorClient_getCharacterStateById(clientRef, stateId);
    if (result)
        return hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(result->nodeMap, nodeId, 0);
    return (long long)result;
}
