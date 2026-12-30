// ScrapArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrapArray.h
#include "types/ScrapArray.h"
#include "skd_ints.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <windows.h>
// Clears scrap-array state at +0x18 if non-empty, then calls the nullsub helper with &self->+0x18.
namespace {
// Struct_14082b780_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b780_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14082b780_base) == 0x20, "Struct_14082b780_base layout");
}
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
// sub_1409c5200: ScrapArray teardown - release each Variant element, free storage, zero count, tail-call finalizer.
struct Variant {
    char d[0x10];
};
struct ScrapArray_1409c5200 {
    char _0[8];
    Variant* data;
    char _10[8];
    unsigned count;
};
extern "C" void BSScript_Variable_Cleanup(Variant* v);
// Releases scrap-array entries at +0x8/+0x18, runs cleanup, zeroes count, tail-calls nullsub.
namespace {
// Struct_14116c380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116c380_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char size[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c380_self) == 0x20, "Struct_14116c380_self layout");
}
extern "C" void RefCountImpl_Release(void* p);
namespace {
// Struct_141226870_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141226870_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141226870_arr) == 0x20, "Struct_141226870_arr layout");
}
namespace {
// Struct_141226870_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141226870_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141226870_obj) == 0x10, "Struct_141226870_obj layout");
}

// sub_14082b780  name: ScrapArray::Clear  // src: GUESS (confidence: medium) (frees storage when +0x8 is set, zeroes +0x18 count, then calls helper on it)
// Clears scrap-array state at +0x18 if non-empty, then calls the nullsub helper with &self->+0x18.
void ScrapArray::Clear() {
    SKD_FN(14082b780);
    Struct_14082b780_base* base = (Struct_14082b780_base*)this;  // src: GUESS (high)
    try {
        if (base->entries) {
            BSScrapArrayAllocator_Deallocate(this);
            base->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->entryCount);
    } catch (...) {
        throw;
    }
}

// sub_1409c5200  name: ScrapArray::Destroy  // src: GUESS (confidence: medium) (releases each Variant element, frees storage via sub_140ce11f0, zeroes count, then tail-calls a fina)
void ScrapArray::Destroy() {
    SKD_FN(1409c5200);
    ScrapArray_1409c5200* self /* src: GUESS (high) */ = (ScrapArray_1409c5200*)this;
    try {
        Variant* elem = self->data;  // src: GUESS (high)
        unsigned* countPtr = &self->count;  // src: GUESS (medium)
        if (elem) {
            if (*countPtr) {
                u64 remaining = *countPtr;  // src: GUESS (medium) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
                do {
                    // release each element in turn
                    BSScript_Variable_Cleanup(elem);
                    elem++;
                    --remaining;
                } while (remaining);
            }
            // free the element storage
            ((void (*)(ScrapArray_1409c5200* arr))BSScrapArrayAllocator_Deallocate)(self);
            *countPtr = 0;
        }
        // tail call into finalizer
        BSTArrayBase_dtor_e0ca0(&self->count);
    } catch (...) {
        throw;
    }
}

// sub_14116c380  name: ScrapArray::Clear  // src: GUESS (confidence: medium) (frees each non-null entry, runs cleanup helper, zeroes count field)
// Releases scrap-array entries at +0x8/+0x18, runs cleanup, zeroes count, tail-calls nullsub.
void ScrapArray::Clear_14116c380() {
    SKD_FN(14116c380);
    Struct_14116c380_self* self = (Struct_14116c380_self*)this;  // src: GUESS (high)
    try {
        void** entries = (void**)self->entries;  // src: GUESS (medium)
        unsigned int* countPtr = (unsigned int*)&self->size;  // src: GUESS (medium)
        if (entries) {
            if (*countPtr) {
                unsigned int remaining = *countPtr;  // src: GUESS (medium)
                do {
                    if (*entries)
                        RefCountImpl_Release(*entries);
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
}

// sub_141226870  name: ScrapArray::Clear  // src: GUESS (confidence: medium) (releases refcounted entries in a 0x58-stride array, frees buffer via sub_140ce11f0, zeroes count)
// sub_141226870: release refcounted entries of scrap array (stride 0x58), reset via sub_140ce11f0, zero count, tail-call sub_140ce0ca0(&a1->count).
void ScrapArray::Clear_141226870() {
    SKD_FN(141226870);
    char* entryBuffer = ((Struct_141226870_arr*)this)->entries;  // src: GUESS (medium)
    unsigned* countPtr = &((Struct_141226870_arr*)this)->entryCount;  // src: GUESS (medium)
    if (entryBuffer) {
        if (*countPtr) {
            char* entry = entryBuffer + 0x30;  // src: GUESS (medium)  first refcounted pointer in each 0x58 entry
            size_t remaining = *countPtr;  // src: GUESS (medium)
            do {
                Struct_141226870_obj* obj = (Struct_141226870_obj*)*(void**)entry;  // src: GUESS (medium)
                // refcount at +0x8; release calls vtable slot 0 with delete flag
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                entry += 0x58;
                remaining--;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(this);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
