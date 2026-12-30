// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes a u32 key, walks a bucket chain, unlinks the match, releases a refcounted value, decrements t)
// Hash-table find-and-erase: unlink node matching *key, release its refcounted value, move successor payload in; returns found flag.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b1ff0_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b1ff0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409b1ff0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1ff0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* item;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1ff0_node) == 0x18, "Struct_1409b1ff0_node layout");
}

namespace {
// Struct_1409b1ff0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1ff0_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1ff0_prev) == 0x18, "Struct_1409b1ff0_prev layout");
}

namespace {
// Struct_1409b1ff0_succ: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1ff0_succ {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1ff0_succ) == 0x18, "Struct_1409b1ff0_succ layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned long long sub_1409b1ff0(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash of *key
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)table->entries;  // src: GUESS (medium) bucket array
    unsigned char found = 0;  // src: GUESS (high) returned flag
    if (!buckets)
        return 0;
    unsigned long long bucketIdx = (unsigned long long)(table->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_1409b1ff0_node* node = &((Struct_1409b1ff0_node*)buckets)[bucketIdx];  // src: GUESS (medium) bucket head node
    if (node->next) {
        Struct_1409b1ff0_prev* prev = 0;  // src: GUESS (medium) node before match
        char* nextSlot;  // src: GUESS (medium) pointer to node->next
        for (;;) {
            nextSlot = (char*)&node->next;
            if (node->key == *key)
                break;
            prev = (Struct_1409b1ff0_prev*)node;
            node = (Struct_1409b1ff0_node*)*(char**)nextSlot;
            if ((char*)node == (char*)table->sentinel)
                return found;  // src: GUESS (low)
        }
        Struct_1409b1ff0_succ* succ = (Struct_1409b1ff0_succ*)*(char**)nextSlot;  // src: GUESS (medium) successor node
        found = 1;
        char* end = (char*)table->sentinel;  // src: GUESS (medium) end sentinel
        if ((char*)succ == end) {
            if (prev)
                prev->next = end;
            char* value = node->item;  // src: GUESS (medium) refcounted value
            *(char**)nextSlot = 0;
            if (value) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_1409b1ff0_unk08*)value)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)value)->DeletingDtor(1);
            }
        } else {
            char* value = node->item;  // src: GUESS (medium) refcounted value
            *(char**)nextSlot = 0;
            if (value) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_1409b1ff0_unk08*)value)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)value)->DeletingDtor(1);
            }
            if (succ) {
                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)succ));
                _mm_store_sd((double*)&node->next, _mm_load_sd((double*)&succ->next));
            } else {
                // no successor payload to move in: clear the node and raise invalid_parameter
                *(unsigned long long*)node = 0;
                node->item = 0;
                node->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            succ->next = 0;
        }
        ++table->free;
    }
    return found;  // src: GUESS (low)
}
