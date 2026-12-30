// name: BSTHashMapBase<unsigned int,BSTSmartPointer<SkyrimScript::FragmentSystem::QuestFragments>>::GetAt  // src: GUESS (confidence: high) (looks up a quest id and assigns the ref-counted value; GetQuestFragment uses it for the first level)
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409b7860_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7860_oldValue {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entryArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b7860_oldValue) == 0x18, "Struct_1409b7860_oldValue layout");
}

namespace {
struct Struct_1409b7860_node;
}

namespace {
// Struct_1409b7860_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b7860_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_1409b7860_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7860_node) == 0x18, "Struct_1409b7860_node layout");
}
// sub_1409b7860: hash-map lookup by key; on hit, retargets *a3 to the node's shared value (refcounted) and returns 1
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void ReleaseEntryArray_b7200(void* p);  // 1409b7200
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned char sub_1409b7860(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, long** outRef /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (low) (returned unchanged when the bucket chain misses)
    if (buckets) {
        unsigned long long idx = (unsigned long long)hash & (unsigned long long)(self->capacity - 1);  // src: GUESS (medium)
        Struct_1409b7860_node* node = &((Struct_1409b7860_node*)buckets)[idx];  // src: GUESS (medium)
        if (node->next != nullptr) {
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            long* newValue = (long*)node->mappedItem;  // src: GUESS (medium)
            Struct_1409b7860_oldValue* oldValue = (Struct_1409b7860_oldValue*)*outRef;  // src: GUESS (medium)
            if (newValue != &oldValue->refCount) {
                if (newValue)
                    _InterlockedIncrement(newValue);
                *outRef = newValue;
                if (oldValue) {
                    // last reference dropped: release the old value
                    if (_InterlockedDecrement(&oldValue->refCount) == 0) {
                        ReleaseEntryArray_b7200(&oldValue->entryArray);
                        operator_delete_sized(oldValue, 0x38);
                    }
                }
            }
            return 1;
        }
    }
    return result;
}
