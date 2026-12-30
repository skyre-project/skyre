// name: BSTHashMapBase<unsigned int,SkyrimScript::FragmentSystem::TopicInfoFragments>::GetAt  // src: GUESS (confidence: high) (looks up an id and copies the script pointer plus begin and end function names; topic info getters call it)
// Hash-map lookup by dword key; on hit, refcount-swaps *dst, copies two sub-objects, returns 1.
#include "types/_nested.h"
#include <intrin.h>

namespace {
struct Struct_1409b7520_node;
}

namespace {
// Struct_1409b7520_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7520_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (low)
    unsigned char firstName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1409b7520_node* next;       // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7520_node) == 0x28, "Struct_1409b7520_node layout");
}

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char sub_1409b7520(clib::BSTScatterTable* self /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */, volatile long** dst /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) hashed key, filled by sub_140ce2570
    BSCRC32_CRC_4Bytes(&hash, (unsigned long long)(unsigned)*key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array
    char found = 0;  // src: GUESS (high) return value
    if (!buckets)
        return found;  // src: GUESS (low)
    // bucket count is a power of two, so (count - 1) works as a mask on the hash
    Struct_1409b7520_node* node = &((Struct_1409b7520_node*)buckets)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium) bucket node
    if (node->next) {
        while (node->key != *key) {
            node = node->next;
            if ((char*)node == (char*)self->sentinel)
                return found;  // src: GUESS (low)
        }
        volatile long* newRef = (volatile long*)node->ref;  // src: GUESS (medium) refcounted object from node
        volatile long* oldRef = *dst;  // src: GUESS (medium) object previously held by dst
        if (newRef != oldRef) {
            if (newRef)
                _InterlockedIncrement(newRef);
            *dst = newRef;
            BSScript_BoundScript_DecRef((int*)oldRef);
        }
        BSFixedString_assign_b11e0(dst + 1, &node->firstName);
        BSFixedString_assign_b11e0(dst + 2, &node->secondName);
        return 1;
    }
    return found;  // src: GUESS (low)
}
