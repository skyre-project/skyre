// name: HashTable::Erase  // src: GUESS (confidence: medium) (find key in bucket chain, unlink and free node, decrement count)
// Hash-table erase: find key in bucket chain, unlink/free node, ++count; returns 1 if removed.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409cc5c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cc5c0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cc5c0_node) == 0x18, "Struct_1409cc5c0_node layout");
}

namespace {
// Struct_1409cc5c0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cc5c0_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cc5c0_prev) == 0x18, "Struct_1409cc5c0_prev layout");
}

namespace {
struct Struct_1409cc5c0_next;
}

namespace {
// Struct_1409cc5c0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cc5c0_next {
    unsigned char _pad_0[0x10];
    Struct_1409cc5c0_next* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cc5c0_next) == 0x18, "Struct_1409cc5c0_next layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" long long ScriptHolder_ReleaseHeldObject(void* node);  // 1409cb310
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned int sub_1409cc5c0(clib::BSTScatterTable* self, unsigned* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    unsigned char removed = 0;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // bucket count is a power of two, so the mask selects the slot
    unsigned long long bucketIndex = hash & (unsigned long long)(self->capacity - 1);  // src: GUESS (medium)
    Struct_1409cc5c0_node* node = &((Struct_1409cc5c0_node*)buckets)[bucketIndex];  // src: GUESS (medium)
    if (node->next) {
        Struct_1409cc5c0_prev* prev = 0;  // src: GUESS (medium)
        for (;;) {
            char** link = &node->next;  // src: GUESS (low)
            if (node->key == *key)
                break;
            prev = (Struct_1409cc5c0_prev*)node;
            node = (Struct_1409cc5c0_node*)*link;
            // reached the sentinel end of the chain: key not present
            if ((char*)node == (char*)self->sentinel)
                return (unsigned char)(removed);
        }
        Struct_1409cc5c0_next* next = (Struct_1409cc5c0_next*)node->next;  // src: GUESS (medium)
        removed = 1;
        char* sentinel = (char*)self->sentinel;  // src: GUESS (medium)
        if ((char*)next == sentinel) {
            if (prev)
                prev->sentinel = sentinel;
            ScriptHolder_ReleaseHeldObject(node);
        } else {
            ScriptHolder_ReleaseHeldObject(node);
            if (next) {
                // move the next node's contents into the freed slot
                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((const __m128i*)next));
                *(unsigned long long*)&node->next = (unsigned long long)next->next;
            } else {
                *(unsigned long long*)node = 0;
                node->unk08 = 0;
                node->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            next->next = 0;
        }
        ++self->free;
    }
    return (unsigned char)(removed);
}
