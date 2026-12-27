// name: BSTHashMap::Pop  // src: GUESS (confidence: medium) (hashes key, unlinks matching node from bucket chain, copies value to outValue, returns found flag)
// Hash-table find-and-remove keyed by *key; copies value to *outValue, returns found flag.
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1404c8110_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c8110_next {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_1404c8110_next) == 0x18, "Struct_1404c8110_next layout");
}

namespace {
// Struct_1404c8110_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c8110_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1404c8110_node) == 0x18, "Struct_1404c8110_node layout");
}

namespace {
// Struct_1404c8110_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c8110_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404c8110_prev) == 0x18, "Struct_1404c8110_prev layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
// one slot of the scatter table: key, value and the next slot of the chain (null in a free slot)
struct Entry1404c8110 {
    unsigned int key;
    unsigned long long value;
    Entry1404c8110* next;
};
}

// body: MUDCRAB (unmapped/support/Function_4c8110.cpp)
extern "C" bool sub_1404c8110(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, *key);
    bool found = false;
    Entry1404c8110* entries = (Entry1404c8110*)table->entries;
    if (entries) {
        Entry1404c8110* cur = &entries[hash & (table->capacity - 1)];
        if (cur->next != nullptr) {
            Entry1404c8110* prev = nullptr;
            const unsigned int wanted = *key;
            do {
                if (cur->key == wanted) {
                    *outValue = cur->value;
                    found = true;
                    Entry1404c8110* next = cur->next;
                    if (next == (Entry1404c8110*)table->sentinel) {
                        if (prev)
                            prev->next = (Entry1404c8110*)table->sentinel;
                        cur->next = nullptr;
                    } else {
                        cur->next = nullptr;
                        memcpy_s(cur, sizeof(Entry1404c8110), next, sizeof(Entry1404c8110));
                        next->next = nullptr;
                    }
                    ++table->free;
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            } while (!found && cur != (Entry1404c8110*)table->sentinel);
        }
    }
    return found;
}
