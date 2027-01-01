// name: ScrapArray_ReleaseEntries  // src: GUESS (confidence: medium) (decrements refcount at entry+8 and calls virtual dtor on last release, then frees buffer and zeroes )
#include "polymorphic_object.h"
#include "types/ScrapArray.h"
#include <intrin.h>

namespace {
// Struct_14021e990_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021e990_entry {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14021e990_entry) == 0x10, "Struct_14021e990_entry layout");
}

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct ArrGuard {
    ScrapArray* p;
    ~ArrGuard() {}
};
}

// Releases refcounted entries of a1's array, frees it via sub_140ce11f0, zeroes count, tail-calls sub_140ce0ca0(&count).
extern "C" void sub_14021e990(ScrapArray* scrapArr /* src: GUESS (medium) */) {
    ArrGuard g{scrapArr};
    ScrapArray* base = g.p;  // src: GUESS (low)
    void** entries = (void**)base->entries;  // src: GUESS (medium)
    unsigned int* count = (unsigned int*)&base->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (medium)
            void** cursor = entries;  // src: GUESS (medium)
            do {
                // Drop one reference per entry; the last release runs the object's virtual destructor.
                Struct_14021e990_entry* entry = (Struct_14021e990_entry*)*cursor;  // src: GUESS (medium)
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++cursor;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(g.p);
        *count = 0;
    }
    return BSTArrayBase_dtor_e0ca0(count);
}
