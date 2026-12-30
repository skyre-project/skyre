// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes dword key, unlinks matching node from bucket chain, releases refcounted payload, returns foun)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_141173ef0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141173ef0_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* payloadObj;                        // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long next;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141173ef0_entry) == 0x28, "Struct_141173ef0_entry layout");
}

namespace {
// Struct_141173ef0_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141173ef0_prevEntry {
    unsigned char _pad_0[0x20];
    long long endSentinel;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141173ef0_prevEntry) == 0x28, "Struct_141173ef0_prevEntry layout");
}

namespace {
// Struct_141173ef0_nextEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141173ef0_nextEntry {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    double next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141173ef0_nextEntry) == 0x28, "Struct_141173ef0_nextEntry layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// Hash-table find-and-erase keyed by dword; unlinks node, releases payload, returns found.
extern "C" unsigned char sub_141173ef0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, (unsigned)*key);
    char* bucketBase = (char*)self->entries;  // src: GUESS (medium)
    unsigned char erased = 0;  // src: GUESS (medium)
    if (!bucketBase)
        return erased;  // src: GUESS (low)
    Struct_141173ef0_entry* entry = (Struct_141173ef0_entry*)(bucketBase + 0x28ULL * (keyHash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
    if (entry->next) {
        Struct_141173ef0_prevEntry* prevEntry = 0;  // src: GUESS (medium)
        long long* linkSlot;  // src: GUESS (medium)
        for (;;) {
            linkSlot = &entry->next;
            if (entry->key == *key)
                break;
            prevEntry = (Struct_141173ef0_prevEntry*)entry;
            entry = (Struct_141173ef0_entry*)*linkSlot;
            if (*linkSlot == (long long)self->sentinel)
                return erased;  // src: GUESS (low)
        }
        Struct_141173ef0_nextEntry* nextEntry = (Struct_141173ef0_nextEntry*)*linkSlot;  // src: GUESS (medium)
        erased = 1;
        long long endSentinel = (long long)self->sentinel;  // src: GUESS (medium)
        if (*linkSlot == endSentinel) {
            // Matched node is the chain tail: relink predecessor to the sentinel.
            if (prevEntry)
                prevEntry->endSentinel = endSentinel;
            *linkSlot = 0;
            char* payloadObj = entry->payloadObj;  // src: GUESS (medium)
            if (payloadObj) {
                if (_InterlockedExchangeAdd((volatile long*)(payloadObj + 8), -1) == 1)
                    ((PolymorphicObject*)payloadObj)->DeletingDtor(1);
            }
        } else {
            *linkSlot = 0;
            char* payloadObj = entry->payloadObj;  // src: GUESS (medium)
            if (payloadObj && _InterlockedExchangeAdd((volatile long*)(payloadObj + 8), -1) == 1)
                ((PolymorphicObject*)payloadObj)->DeletingDtor(1);
            // Pull the next node's contents into this slot to close the gap.
            if (nextEntry) {
                _mm_storeu_ps((float*)entry, _mm_loadu_ps((float*)nextEntry));
                _mm_storeu_ps((float*)&entry->unk10, _mm_loadu_ps(&nextEntry->unk10));
                *(double*)&entry->next = nextEntry->next;
            } else {
                *(long long*)entry = 0;
                entry->payloadObj = 0;
                entry->unk10 = 0;
                entry->unk18 = 0;
                entry->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            *(long long*)&nextEntry->next = 0;
        }
        ++*(int*)&self->free;
    }
    return erased;  // src: GUESS (low)
}
