// name: `anonymous namespace'::BSHashMapEventFindFunctor::DoEventLookup  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSSynchronizedClipGeneratorUtils::FindEventFunctor; the LE vtable of the class has the same number of slots and this function there)
// Looks up a key's value in a hash table at this+8 (string handle keyed); returns 0xFFFFFFFF if absent.
#include "types/_A0xfa78e63f__BSHashMapEventFindFunctor.h"
#include <windows.h>

namespace {
struct Struct_140bda0f0_node;
}

namespace {
// Struct_140bda0f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda0f0_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140bda0f0_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda0f0_node) == 0x18, "Struct_140bda0f0_node layout");
}

namespace {
// Struct_140bda0f0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda0f0_table {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140bda0f0_table) == 0x30, "Struct_140bda0f0_table layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct StrKey {
    char* v;
    ~StrKey() { BSFixedString_Release(&v); }
};
}

extern "C" unsigned int sub_140bda0f0(_A0xfa78e63f__BSHashMapEventFindFunctor* self /* src: GUESS (high) */, const char* str /* src: GUESS (medium) */) {
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium) default when key is absent
    StrKey key;  // src: GUESS (medium) string handle for the lookup key
    BSFixedString_ctor_b0f90(&key.v, str);
    if (!str) {
        void* defaultHandle = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) fallback key when none given
        BSFixedString_assign_b11e0(&key.v, defaultHandle);
    }
    Struct_140bda0f0_table* table = (Struct_140bda0f0_table*)self->eventMap;  // src: GUESS (medium) hash table at this+8
    unsigned hash;  // src: GUESS (medium) hash of the key
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key.v);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium) bucket array
    if (buckets) {
        unsigned long long idx = hash & (table->bucketCount - 1);  // src: GUESS (medium) bucket index, mask = count - 1
        Struct_140bda0f0_node* node = (Struct_140bda0f0_node*)(buckets + idx * 0x18);  // src: GUESS (medium) bucket entry
        if (node->next) {
            while ((char*)node->key != key.v) {
                node = node->next;
                if ((char*)node == (char*)table->sentinel)
                    goto done;
            }
            result = node->mappedIndex;
        }
    }
done:
    return result;
}
