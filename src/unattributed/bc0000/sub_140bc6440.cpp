// name: ClearEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries at this+0x28, frees each non-null ptr with size 0x38, zeroes count fiel)
// Clears the (ptr, flag) entry array at this+0x28 (count at +0xC), resets count/size fields, then tail-calls sub_140bc6150(this+8).
#include "types/_nested.h"

namespace {
// Struct_140bc6440_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc6440_entry {
    void* item;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bc6440_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6440_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6440_entries) == 0x18, "Struct_140bc6440_entries layout");
}

// Opaque_140bc6440_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc6440_ptr;

extern "C" void sub_140bc6150(void* p);
extern "C" void sub_140bc64f0(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct TailCall {
    char* p;
    // Runs on every return path, so the tail call happens after the clear.
    ~TailCall() { sub_140bc6150(p + 8); }
};
}

extern "C" void sub_140bc6440(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    TailCall g{(char*)self};
    clib::BSTScatterTable* base = self;  // src: GUESS (medium)
    Struct_140bc6440_entries* entries = (Struct_140bc6440_entries*)base->entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (entries) {
        count = base->capacity;
        if (count) {
            char* entry = (char*)&entries->next;  // src: GUESS (medium)
            do {
                --count;
                if (*(long long*)entry) {
                    Opaque_140bc6440_ptr* ptr = (Opaque_140bc6440_ptr*)((Struct_140bc6440_entry*)entry)[-1].item;  // src: GUESS (low)
                    if (ptr) {
                        sub_140bc64f0(ptr);
                        operator_delete_sized(ptr, 0x38);
                    }
                    *(long long*)entry = 0;
                }
                entry += 0x18;
            } while (count);
            count = base->capacity;
        }
    } else {
        base->capacity = 0;
        count = 0;
    }
    base->free = count;
    base->good = count;
}
