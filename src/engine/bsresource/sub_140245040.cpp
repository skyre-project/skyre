// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks entry array releasing owned nodes and keys, frees bucket array at +0x28, zeroes counts at +0xc)
// Clears a hashed container: releases owned entry objects, destroys keys, frees bucket array, zeroes counts.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140245040_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140245040_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140245040_self) == 0x18, "Struct_140245040_self layout");
}

// Opaque_140245040_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140245040_key;

extern "C" void EmptyFunction_46e70(void*, void*);  // 140246e70
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void MemoryManager_DeallocateTagged_45cd0(void*);  // 140245cd0

namespace {

struct Ref {
    void* p;  // src: GUESS (medium) referenced object
    __forceinline ~Ref() {
        void* o = p;  // src: GUESS (medium) referenced object copy
        if (o) {
            volatile long* rc = (volatile long*)((char*)o + 0x10);  // src: GUESS (medium) refcount at +0x10
            long old = *rc;  // src: GUESS (high) expected refcount value for CAS loop
            long n;  // src: GUESS (high) refcount after decrement
            for (;;) {
                n = old - 0x1000;
                long prev = _InterlockedCompareExchange(rc, n, old);  // src: GUESS (high) value observed by CAS
                if (prev == old) break;
                old = prev;
            }
            if ((n & 0xFFFFF000) == 0)
                ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};

struct Node {
    char pad0[0x20];
    Ref ref;
    char pad1[0x8];
    __forceinline ~Node() {}
    static void operator delete(void* p /* src: GUESS (high) object being freed */, size_t sz /* src: GUESS (high) allocation size passed to deallocator */) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct Entry {
    Node* node;
    void* used;
};

}

extern "C" void sub_140245040(clib::BSTScatterTable* self /* src: GUESS (medium) hash map object */) {
    Entry* entries = (Entry*)self->entries;  // src: GUESS (medium) bucket array base at +0x28
    unsigned count;  // src: GUESS (medium) entry count at +0xc
    if (entries) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                if (entries->used) {
                    Node* node = entries->node;  // src: GUESS (medium) owned entry object
                    if (node) delete node;
                    entries->used = 0;
                }
                ++entries;
            } while (count);
            entries = (Entry*)self->entries;
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->free = count;
    self->good = count;
    if (entries) {
        if (count) {
            Entry* cur = entries;  // src: GUESS (medium) walking pointer for key release
            do {
                --count;
                if (cur->used) {
                    Opaque_140245040_key* key = (Opaque_140245040_key*)cur->node;  // src: GUESS (low) key object passed to destructor
                    EmptyFunction_46e70(key, &key);
                    cur->used = 0;
                }
                ++cur;
            } while (count);
            entries = (Entry*)self->entries;
        }
        MemoryManager_DeallocateTagged_45cd0(entries);
        self->entries = 0;
    }
    self->capacity = 0;
    ((Struct_140245040_self*)self)->unk10 = 0;
}
