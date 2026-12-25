// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes key via CRC32, walks bucket chain, unlinks node, releases refcounted value, decrements count)
// sub_1402d5e60: find key in chained bucket table, unlink node, release value, ++count.
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" int* _errno();
extern "C" void _invalid_parameter_noinfo();

namespace {
struct Slot {
    unsigned long long key;
    Slot* next;
};

// Drops one reference at +0x28; on last release calls the object's vtable slot at +0x20 + 8.
__forceinline void ReleaseRef(TESObjectREFR* refValue /* src: GUESS (low) */) {
    if (refValue && (_InterlockedDecrement((volatile long*)&refValue->_refCount) & 0x3FF) == 0)
        ((NiRefObject*)&static_cast<BSHandleRefObject&>(*refValue))->DeleteThis();
}
}

extern "C" unsigned char sub_1402d5e60(clib::BSTScatterTable* table /* src: GUESS (medium) */, u64* keyIn /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyIn);
    unsigned char found = 0;  // src: GUESS (medium)
    Slot* buckets = (Slot*)table->entries;  // src: GUESS (medium)
    if (buckets) {
        Slot* node = buckets + ((size_t)(table->capacity - 1) & hash);  // src: GUESS (medium)
        if (node->next) {
            Slot* prev = nullptr;  // src: GUESS (medium)
            unsigned long long nodeKey = 0;  // src: GUESS (medium)
            unsigned long long key = *keyIn;  // src: GUESS (medium)
            for (;;) {
                nodeKey = node->key;
                if (nodeKey == key)
                    break;
                prev = node;
                node = node->next;
                if (node == (Slot*)table->sentinel)
                    return found;  // src: GUESS (low)
            }
            found = 1;
            Slot* nextNode = node->next;  // src: GUESS (medium)
            Slot* sentinel = (Slot*)table->sentinel;  // src: GUESS (medium)
            if (nextNode == sentinel) {
                if (prev) {
                    prev->next = sentinel;
                    nodeKey = node->key;
                }
                node->next = nullptr;
                ReleaseRef((TESObjectREFR*)nodeKey);
            } else {
                node->next = nullptr;
                ReleaseRef((TESObjectREFR*)nodeKey);
                if (nextNode) {
                    *node = *nextNode;
                } else {
                    node->key = 0;
                    node->next = nullptr;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = nullptr;
            }
            ++table->free;
        }
    }
    return found;  // src: GUESS (low)
}
