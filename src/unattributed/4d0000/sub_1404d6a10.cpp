// name: ReleaseEntryRange  // src: GUESS (confidence: low) (loops over 0x18-byte records from a start index, decrementing refcounts at +0x0 and +0x10 and freein)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1404d6a10_refAt10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6a10_refAt10 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d6a10_refAt10) == 0x10, "Struct_1404d6a10_refAt10 layout");
}

namespace {
// Struct_1404d6a10_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6a10_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1404d6a10_unk00_el) == 0x18, "Struct_1404d6a10_unk00_el layout");
}

namespace {
// Struct_1404d6a10_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6a10_rec {
    unsigned char _pad_0[0x10];
    Struct_1404d6a10_refAt10* sharedRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d6a10_rec) == 0x18, "Struct_1404d6a10_rec layout");
}

namespace {
// Struct_1404d6a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d6a10_self {
    Struct_1404d6a10_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d6a10_self) == 0x8, "Struct_1404d6a10_self layout");
}

// Loop over (count) 0x18-byte records from index start; release refcounted ptrs at +0x10 and +0x0.
extern "C" void sub_1404d6a10(Struct_1404d6a10_self* self, unsigned int start, unsigned int count) {
    if (!count)
        return;
    Struct_1404d6a10_rec* rec = (Struct_1404d6a10_rec*)(self->entries)[(size_t)start].unk00;  // src: GUESS (medium)
    unsigned int remaining = count;  // src: GUESS (high)
    do {
        Struct_1404d6a10_refAt10* refAt10 = rec->sharedRef;  // src: GUESS (medium)
        if (refAt10) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt10->refCount, -1) == 1)
                ((PolymorphicObject*)refAt10)->DeletingDtor(1);
        }
        NiRefObject* refAt0 = (NiRefObject*)*(char**)rec;  // src: GUESS (medium)
        if (refAt0) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt0->_refCount, -1) == 1)
                refAt0->DeleteThis();
        }
        ++rec;
        --remaining;
    } while (remaining);
}
