// name: BSTArrayBase::InsertRefCounted  // src: GUESS (confidence: medium) (grows slot array via allocator, then AddRef's the inserted pointer)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141541d90_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141541d90_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141541d90_ref) == 0x10, "Struct_141541d90_ref layout");
}

namespace {
// Struct_141541d90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141541d90_entry {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141541d90_entry) == 0x8, "Struct_141541d90_entry layout");
}

// Opaque_141541d90_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541d90_ref;

namespace {
// Struct_141541d90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141541d90_self {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141541d90_self) == 0x30, "Struct_141541d90_self layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* p;
};
}

extern "C" void sub_141541d90(Struct_141541d90_self* self, Struct_141541d90_entry* src /* src: GUESS (medium) (pointer to the object being inserted) */) {
    try {
        if (self->count < 8u) {
            void** arrayPtr = (void**)&self->entries;  // src: GUESS (medium) (slot holding the element buffer)
            AllocFunctor allocator;  // src: GUESS (medium) (functor passed to the grow routine)
            allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator.p = arrayPtr;
            unsigned index = BSTArrayBase_AddUninitialized(&self->count,  // src: GUESS (medium) (returned slot index, -1 on failure)
                                                           &allocator,
                                                           self->capacity, 8u);
            if (index != 0xFFFFFFFFu) {
                Struct_141541d90_entry* entry = (Struct_141541d90_entry*)((char*)*arrayPtr + 8 * (size_t)index);  // src: GUESS (medium) (element slot in the buffer)
                entry->ref = src->ref;
                Opaque_141541d90_ref* ref = (Opaque_141541d90_ref*)src->ref;  // src: GUESS (medium) (pointer being stored)
                if (ref)
                    _InterlockedIncrement((volatile long*)((Struct_141541d90_ref*)ref)->refCount);  // AddRef on the stored object
                entry->ref = ref;
            }
        }
    } catch (...) {
        throw;
    }
}
