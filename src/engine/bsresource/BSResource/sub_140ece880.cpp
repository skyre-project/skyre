// name: BSResource_RemoveEntryByKey  // src: GUESS (confidence: medium) (takes global table lock, finds key in hash bucket chain, unlinks node, returns its value via outValu)
#include "types/Struct_140ece880.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ece880_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ece880_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long mappedItem;           // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece880_entry) == 0x18, "Struct_140ece880_entry layout");
}

namespace {
// Struct_140ece880_nextEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ece880_nextEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ece880_nextEntry) == 0x18, "Struct_140ece880_nextEntry layout");
}

namespace {
// Struct_140ece880_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ece880_prevEntry {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ece880_prevEntry) == 0x18, "Struct_140ece880_prevEntry layout");
}

extern "C" char* DAT_14331b540;
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct UnlockGuard {
    char* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
// Locks table at +4, looks up key a1 in hash bucket chain, unlinks and returns its value via a2.
extern "C" unsigned int sub_140ece880(unsigned int key /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    Struct_140ece880* table = (Struct_140ece880*)BSTSingletonSDMBase_QInstancePtr_pinstanceS_3;  // src: GUESS (medium) global hash table
    char* lockWord = (char*)&table->unk04;  // src: GUESS (medium) lock at +4
    UnlockGuard guard{lockWord};  // src: GUESS (low)
    BSReadWriteLock_LockForWrite(lockWord);
    unsigned char found = 0;
    char* bucketHead = (char*)table->unkC30;  // src: GUESS (medium) bucket array
    if (bucketHead) {
        Struct_140ece880_entry* entry = &((Struct_140ece880_entry*)bucketHead)[(key & (table->unk1C - 1))];  // src: GUESS (medium) 0x18-byte nodes, count is power of two
        if (entry->next) {
            Struct_140ece880_prevEntry* prevEntry = 0;  // src: GUESS (medium) previous node in chain
            while (entry->key != key) {
                prevEntry = (Struct_140ece880_prevEntry*)entry;
                entry = (Struct_140ece880_entry*)entry->next;
                if ((char*)entry == (char*)table->endMarker)  // sentinel reached: key absent
                    goto done;
            }
            *outValue = entry->mappedItem;
            found = 1;
            Struct_140ece880_nextEntry* nextEntry = (Struct_140ece880_nextEntry*)entry->next;  // src: GUESS (medium) chain successor
            char* sentinel = (char*)table->endMarker;  // src: GUESS (medium) end-of-chain sentinel
            if ((char*)nextEntry == sentinel) {
                if (prevEntry)
                    prevEntry->sentinel = sentinel;
                entry->next = 0;
            } else {
                entry->next = 0;
                if (nextEntry) {
                    // Move the successor's contents into the vacated slot.
                    _mm_storeu_si128((__m128i*)entry, _mm_loadu_si128((__m128i*)nextEntry));
                    *(unsigned long long*)&entry->next = nextEntry->next;
                } else {
                    *(unsigned long long*)entry = 0;
                    entry->mappedItem = 0;
                    entry->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                *(char**)&nextEntry->next = 0;
            }
            ++table->unk20;  // src: GUESS (low) element count
        }
    }
done:
    return (unsigned char)(found);
}
