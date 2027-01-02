// name: BSTCRC32Map::Find  // src: GUESS (confidence: medium) (CRC32 hash of key, chained bucket walk to sentinel, copies {ref,value} with addref/release)
#include "hash_map.h"
#include "types/Struct_141169d20.h"
#include "types/_nested.h"

extern "C" void RefCountImpl_AddRef(void*) throw(...);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*) throw(...);  // 140cf3250

namespace {
// A counted pointer to an object of Scaleform.
struct ObjectRef {
    void* object;                     // 00

    __forceinline ObjectRef& operator=(const ObjectRef& other) {
        if (other.object)
            RefCountImpl_AddRef(other.object);
        if (object)
            RefCountImpl_Release(object);
        object = other.object;
        return *this;
    }
};

struct Value {
    ObjectRef reference;              // 00  src: GUESS (medium)
    long long unk08;                  // 08
};
}

extern "C" bool sub_14116cda0(clib::BSTScatterTable* hashMap /* src: GUESS (medium) */, Struct_141169d20* key /* src: GUESS (medium) */, Value* resultPair /* src: GUESS (medium) */) {
    return hash_map::TableOf<uint64_t, Value>(*hashMap).GetAt((uint64_t&)key->unk00, *resultPair);
}
