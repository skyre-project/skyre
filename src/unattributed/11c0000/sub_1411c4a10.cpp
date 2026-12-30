// name: BSTScrapArrayRecords::Clear  // src: GUESS (confidence: low) (clears a counted array of 0x90-byte records, releases refcounted handles, then resets the header cou)
// Clears a counted array of 0x90-byte records (scrap arrays and refcounted handles), then the header.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_ReleaseRef_a0_14: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_14 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411c4a10_record: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411c4a10_record {
    char* firstRef;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    char* secondRef;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* innerEntries;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned int innerCount;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0xC];
    void* outerEntries;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];         // 60
};
}

namespace {
// Struct_1411c4a10_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4a10_records {
    unsigned char _pad_0[0x88];
    unsigned char count[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411c4a10_records) == 0x90, "Struct_1411c4a10_records layout");
}

namespace {
// Struct_1411c4a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4a10_self {
    unsigned char _pad_0[0x8];
    char* records;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c4a10_self) == 0x20, "Struct_1411c4a10_self layout");
}

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
typedef void (*Fn0ca0)(void*);
__forceinline void Ca0(void* p) { BSTArrayBase_dtor_e0ca0(p); }

// Drops one reference; calls the object's virtual slot 0 (destructor-style) when the count hits zero.
__forceinline void ReleaseRef(char* obj) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef_a0_14*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

extern "C" void sub_1411c4a10(Struct_1411c4a10_self* self /* src: GUESS (medium) */) {
    Struct_1411c4a10_records* records = (Struct_1411c4a10_records*)self->records;  // src: GUESS (medium)
    unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium)
    if (records) {
        if (*count) {
            char* record = (char*)&records->count;  // src: GUESS (medium)
            size_t remaining = *count;  // src: GUESS (medium)
            do {
                if (((Struct_1411c4a10_record*)record)[-1].outerEntries) {
                    BSScrapArrayAllocator_Deallocate(record - 0x18);
                    *(unsigned*)record = 0;
                }
                Ca0(record);
                if (((Struct_1411c4a10_record*)record)[-1].innerEntries) {
                    BSScrapArrayAllocator_Deallocate(record - 0x38);
                    *(unsigned*)&((Struct_1411c4a10_record*)record)[-1].innerCount = 0;
                }
                Ca0(record - 0x20);
                ReleaseRef(((Struct_1411c4a10_record*)record)[-1].secondRef);
                ReleaseRef(((Struct_1411c4a10_record*)record)[-1].firstRef);
                record += 0x90;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *count = 0;
    }
    Ca0(&self->count);
}
