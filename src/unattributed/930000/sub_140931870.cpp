// name: ContainsKeyInEitherArray  // src: GUESS (confidence: medium) (linearly scans arr1 keyed by first qword then arr2 for the key, returns bool)
// Reconstruct sub_140931870: searches two BSTArrays for a matching 64-bit element
#include <stdint.h>
#include "skd_ints.h"

namespace {

struct Elem32 {
    uint64_t key;
    uint64_t pad[3];
};

struct Container {
    char pad0[0x10];
    Elem32* arr1;
    uint64_t cap1;
    uint32_t size1;
    uint32_t pad24;
    uint64_t* arr2;
    uint64_t cap2;
    uint32_t size2;
};

}  // namespace

extern "C" bool sub_140931870(Container* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    uint32_t count1 = table->size1;  // src: GUESS (medium)
    uint32_t index2 = 0;  // src: GUESS (medium)
    uint32_t match1 = 0xFFFFFFFFu;  // src: GUESS (medium) sentinel 0xFFFFFFFF = no match yet
    uint32_t index1 = 0;  // src: GUESS (medium)
    if (count1) {
        do {
            if (match1 != 0xFFFFFFFFu)
                return true;
            match1 = index1;
            if (table->arr1[index1].key != *key)
                match1 = 0xFFFFFFFFu;
            ++index1;
        } while (index1 < count1);
        if (match1 != 0xFFFFFFFFu)
            return true;
    }
    uint32_t count2 = table->size2;  // src: GUESS (medium)
    uint32_t match2 = 0xFFFFFFFFu;  // src: GUESS (medium) sentinel 0xFFFFFFFF = no match yet
    if (count2) {
        do {
            if (match2 != 0xFFFFFFFFu)
                return true;
            match2 = index2;
            if (table->arr2[index2] != *key)
                match2 = 0xFFFFFFFFu;
            ++index2;
        } while (index2 < count2);
        if (match2 != 0xFFFFFFFFu)
            return true;
    }
    return false;
}
