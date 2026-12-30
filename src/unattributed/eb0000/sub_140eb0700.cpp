// name: ClearEntriesAndDeleteCriticalSection  // src: GUESS (confidence: medium) (loops over 16-byte entries releasing each, frees the array, deletes the CS at +0x80)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140eb0700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0700_self {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x60];
    unsigned char criticalSection[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb0700_self) == 0x88, "Struct_140eb0700_self layout");
}

extern "C" void sub_140eacd30(char* array /* src: GUESS (low) */);
extern "C" void sub_140eacd60(void* entry /* src: GUESS (low) */);

// Tears down a 16-byte-entry array at +0x10 (count +0x18), then deletes the critical section at +0x80.
extern "C" void sub_140eb0700(Struct_140eb0700_self* self /* src: GUESS (high) */) {
    u64 index = 0;  // src: GUESS (medium)
    if (self->entryCount) {
        u64 offset = 0;  // src: GUESS (medium)
        do {
            sub_140eacd60(*(char**)((char*)self->entries + offset));
            ++index;
            offset += 0x10;
        } while (index < self->entryCount);
    }
    sub_140eacd30((char*)self->entries);
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
}
