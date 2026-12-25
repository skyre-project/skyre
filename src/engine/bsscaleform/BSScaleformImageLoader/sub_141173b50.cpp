// name: BSScaleformImageLoader::FindTexture  // src: GUESS (confidence: medium) (hashes key into bucket table at +0x28, walks chain, AddRefs found object into out-struct, returns bo)
// sub_141173b50: scatter-table lookup copying refcounted entry into out-struct
#include "types/_nested.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Entry {
    unsigned int key;
    unsigned int pad4;
    RefObj* obj;
    uint64_t field10;
    unsigned int field18;
    unsigned int pad1C;
    Entry* next;
};

struct OutVal {
    RefObj* obj;
    uint64_t field8;
    unsigned int field10;
};
}  // namespace

extern "C" bool sub_141173b50(clib::BSTScatterTable* self /* src: GUESS (high) */, const unsigned int* key /* src: GUESS (high) */, OutVal* out /* src: GUESS (high) */) {
    unsigned int hash;  // src: GUESS (medium) CRC32 of lookup key
    BSCRC32_CRC_4Bytes(&hash, *key);

    // table at +0x28, bucket count at +0x0C, chain end sentinel at +0x18
    Entry* table = (Entry*)self->entries;  // src: GUESS (medium) bucket table base
    bool found = false;  // src: GUESS (medium) result flag
    if (!table)
        return false;

    unsigned int mask = self->capacity - 1;  // src: GUESS (medium) bucket count mask
    Entry* cur = &table[hash & mask];  // src: GUESS (medium) current chain node
    if (cur->next != nullptr) {
        unsigned int wantKey = *key;  // src: GUESS (medium) lookup key copy
        while (cur->key != wantKey) {
            cur = cur->next;
            if (cur == (Entry*)self->sentinel)
                return found;
        }
        // take a new reference on the found entry's object
        RefObj* newObj = cur->obj;  // src: GUESS (medium) object to AddRef
        if (newObj)
            _InterlockedExchangeAdd(&newObj->refCount, 1);

        // release the reference previously held by the out-struct
        RefObj* oldObj = out->obj;  // src: GUESS (medium) previous out object
        if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
            if (oldObj)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }

        found = true;
        out->obj = cur->obj;
        out->field8 = cur->field10;
        out->field10 = cur->field18;
    }
    return found;
}
