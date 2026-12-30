// name: `anonymous namespace'::MapEventFindFunctor::DoEventLookup  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSSynchronizedClipGeneratorUtils::FindEventFunctor; the LE vtable of the class has the same number of slots and this function there)
// Looks up a string key in a bucketed hash table at a1+8; returns the stored 32-bit value or 0xFFFFFFFF.
#include "types/_A0x3d37f7d5__MapEventFindFunctor.h"
#include <stddef.h>

namespace {
struct Struct_140be4c40_node;
}

namespace {
// Struct_140be4c40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4c40_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140be4c40_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4c40_node) == 0x18, "Struct_140be4c40_node layout");
}

namespace {
// Struct_140be4c40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4c40_table {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4c40_table) == 0x30, "Struct_140be4c40_table layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct StrRef {
    char** p;
    ~StrRef() { BSFixedString_Release(p); }
};
}

extern "C" unsigned sub_140be4c40(_A0x3d37f7d5__MapEventFindFunctor* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */) {
    char* keyStr;  // src: GUESS (medium)
    unsigned keyHash;  // src: GUESS (medium)
    StrRef guard = {(char**)&keyStr};  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&keyStr, str);
    if (!str) {
        void* globalStr = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&keyStr, globalStr);
    }
    unsigned result = 0xFFFFFFFF;  // src: GUESS (medium)
    Struct_140be4c40_table* table = (Struct_140be4c40_table*)self->eventMap;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)keyStr);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    if (buckets) {
        size_t bucketIdx = keyHash & (table->bucketCount - 1);  // src: GUESS (medium)
        Struct_140be4c40_node* node = (Struct_140be4c40_node*)(buckets + 0x18 * bucketIdx);  // src: GUESS (medium)
        if (node->next) {
            while ((char*)node->key != keyStr) {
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
