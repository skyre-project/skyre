// name: BSTHashMap::ForEach  // src: GUESS (confidence: medium) (walks occupied 0x18-byte entries at self+0x28, calls callbackkey,&value until it returns non-1)
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1404d1850_entryBase_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1850_entryBase_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1404d1850_entryBase_el) == 0x18, "Struct_1404d1850_entryBase_el layout");
}

// Opaque_1404d1850_entryBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d1850_entryBase;

// Iterates occupied 0x18-byte entries of table at self+0x28 (count self+0xC), calling callback(key,&val) until it returns != 1.
extern "C" void sub_1404d1850(clib::BSTScatterTable* self /* src: GUESS (low) */, int (*callback)(unsigned int, unsigned int*) /* src: GUESS (medium) */) {
    Opaque_1404d1850_entryBase* entryBase = (Opaque_1404d1850_entryBase*)self->entries;  // src: GUESS (medium)
    unsigned int* cur = 0;  // src: GUESS (medium)
    unsigned int* endEntry = 0;  // src: GUESS (medium)
    unsigned long long limit = 0;  // src: GUESS (medium)
    int callbackResult = 1;  // src: GUESS (medium)
    if (entryBase) {
        cur = (unsigned int*)entryBase;
        // Skip leading empty slots; an occupied entry has a non-zero value pointer at +0x10.
        limit = (unsigned long long)entryBase + 0x18ull * self->capacity;
        char found = 0;  // src: GUESS (medium)
        do {
            if ((unsigned long long)cur >= limit)
                break;
            if (*((long long*)cur + 2))
                found = 1;
            else
                cur += 6;
        } while (!found);
        endEntry = (unsigned int*)((Struct_1404d1850_entryBase_el*)entryBase)[self->capacity].unk00;
    }
    while (cur != endEntry) {
        if (callbackResult != 1)
            break;
        callbackResult = callback(*cur, cur + 2);
        do
            cur += 6;
        while ((unsigned long long)cur < limit && !*((long long*)cur + 2));
    }
}
