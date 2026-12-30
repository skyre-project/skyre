// name: ReleaseRefEntryRange  // src: GUESS (confidence: medium) (walks 16-byte entries, atomically decrements refcount at +8, calls vtable slot 0 when it reaches zer)
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1404c0800_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0800_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404c0800_refObj) == 0x10, "Struct_1404c0800_refObj layout");
}

namespace {
// Struct_1404c0800_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0800_entryArray {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c0800_entryArray) == 0x8, "Struct_1404c0800_entryArray layout");
}

extern "C" void sub_1404c0800(Struct_1404c0800_entryArray* entryArray /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (!count) return;
    char* entry = (char*)entryArray->entries + ((unsigned long long)start << 4);  // 16-byte entries: pointer + 8 bytes  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (high)
    do {
        Struct_1404c0800_refObj* refObj = (Struct_1404c0800_refObj*)*(char**)entry;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8; the last reference runs the vtable's slot-0 handler with arg 1
            if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
        }
        entry += 16;
        --remaining;
    } while (remaining);
}
