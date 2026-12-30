// name: RecordEntries::Clear  // src: GUESS (confidence: medium) (per-entry cleanup loop, zero count at +0xB8)
// Clears a record's entry array: per-entry cleanup, record cleanup, zero count at +0xB8, tail-call.
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_141216810_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141216810_rec {
    unsigned char _pad_0[0x8];
    unsigned char strings[0xB0];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stringCount;                 // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141216810_rec) == 0xBC, "Struct_141216810_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);
extern "C" void BSFixedString_Release(void* str);  // 140ce2900: BSFixedString::Release

extern "C" void sub_141216810(Struct_141216810_rec* rec /* src: GUESS (medium) */) {
    unsigned int* count = &rec->stringCount;  // src: GUESS (medium) (count stored at +0xB8)
    try {
        int flags = *(int*)rec;  // src: GUESS (low) (sign bit selects inline vs. heap storage)
        char* entry = (char*)rec->strings;  // src: GUESS (medium)
        char* entryBase = (char*)rec->strings;  // src: GUESS (medium)
        if (flags >= 0)
            entryBase = *(char**)entry;
        if (entryBase) {
            if (flags >= 0)
                entry = *(char**)entry;
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (low)
                do {
                    BSFixedString_Release(entry);
                    entry += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
