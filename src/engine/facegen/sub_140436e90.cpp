// name: BSTScatterTable::Erase  // src: GUESS (confidence: medium) (iterator-based erase unlinks chained node, releases value, bumps free count; bucket array via hash m)
// sub_140436e90 -- hash-map erase(iterator): unlink the node the iterator points at (moving the chain successor
// into place when it is the bucket head), release its ref-counted value, destroy its key, bump the free count and
// advance the iterator to the next occupied slot. Writes {ptr,end} to *a2 and returns a2.
#include "types/_nested.h"
#include "ref_counted_inc_dec_release.h"

namespace {
// Struct_140436e90_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436e90_iter {
    unsigned long long currentEntry;           // 00  src: GUESS (medium)
    unsigned long long endEntry;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140436e90_iter) == 0x10, "Struct_140436e90_iter layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {
static __forceinline void RelNoexcept(void* p) noexcept { RcDec(p); }
}

extern "C" unsigned long long* sub_140436e90(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, Struct_140436e90_iter* result /* src: GUESS (medium) */, Struct_140436e90_iter* iter /* src: GUESS (medium) */) {
    unsigned long long* node = (unsigned long long*)iter->currentEntry;  // src: GUESS (medium) iterator's current node
    if (node) {
        unsigned long long* next = (unsigned long long*)node[2];  // src: GUESS (medium) chain successor
        if (next) {
            if (next == ((unsigned long long*)self->sentinel)) {
                int hash;  // src: GUESS (medium) bucket hash out of sub_140ce25f0
                BSCRC32_CRC_8Bytes(&hash, *node);
                unsigned long long* prev = (unsigned long long*)(((char*)self->entries) + 0x18 * (unsigned long long)((unsigned)hash & (unsigned)((self->capacity) - 1)));  // src: GUESS (medium) bucket head, then predecessor
                if (prev != node) {
                    for (unsigned long long* cur = (unsigned long long*)prev[2]; cur != node; cur = (unsigned long long*)cur[2]) prev = cur;  // src: GUESS (medium) walk chain to find predecessor
                    prev[2] = ((unsigned long long)self->sentinel);
                }
                next = node;
            } else {
                BSFixedString_assign_b11e0(node, next);
                volatile long* oldValue = (volatile long*)node[1];  // src: GUESS (medium) old ref-counted value
                volatile long* newValue = (volatile long*)next[1];  // src: GUESS (medium) successor's value
                if (oldValue != newValue) {
                    if (newValue) _InterlockedIncrement(newValue + 2);
                    node[1] = (unsigned long long)newValue;
                    RcDec((void*)oldValue);
                }
                node[2] = next[2];
                if (next < node) goto skip;
            }
            node += 3;
        skip:
            next[2] = 0;
            RelNoexcept((void*)next[1]);
            BSFixedString_Release(next);
            (*(int*)&self->free)++;
        }
        char done = 0;  // src: GUESS (high) loop exit flag
        do {
            if ((unsigned long long)node >= iter->endEntry) break;
            if (node[2])
                done = 1;
            else
                node += 3;
        } while (!done);
    }
    result->currentEntry = (unsigned long long)node;
    result->endEntry = iter->endEntry;
    return (unsigned long long*)result;
}
