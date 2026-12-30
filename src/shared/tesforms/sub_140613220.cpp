// name: BSTHashSet::Contains  // src: GUESS (confidence: medium) (lock at this+0x30, bucket chain walk)
// sub_140613220 -- does the hash set at this+0x28 (32-byte buckets, chain link at +0x18, bucket
// mask this+0xc, end marker this+0x18) contain `id`?  Taken under the lock at this+0x30.
#include "types/_nested.h"

namespace {
// Struct_140613220_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613220_self {
    unsigned char _pad_0[0x30];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140613220_self) == 0x38, "Struct_140613220_self layout");
}

namespace {
struct Struct_140613220_n;
}

namespace {
// Struct_140613220_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613220_n {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    Struct_140613220_n* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140613220_n) == 0x20, "Struct_140613220_n layout");
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, int key);  // 140ce2570

namespace {
struct LockG {
    void* l;
    __forceinline LockG(void* p) {
        l = p;
        BSReadWriteLock_LockForRead(p);
    }
    __forceinline ~LockG() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}

extern "C" bool sub_140613220(clib::BSTScatterTable* self /* src: GUESS (high) */, unsigned id /* src: GUESS (high) */) {
    bool found;  // src: GUESS (high) (result of the lookup)
    {
        LockG g((char*)((Struct_140613220_self*)self)->lock);  // src: GUESS (high) (RAII guard for the set lock)
        unsigned h;  // src: GUESS (medium) (hash of id)
        BSCRC32_CRC_4Bytes(&h, id);
        char* tbl = (char*)self->entries;  // src: GUESS (medium) (bucket array)
        found = false;
        if (tbl) {
            Struct_140613220_n* n = &((Struct_140613220_n*)tbl)[((unsigned long long)(h & (self->capacity - 1)))];  // src: GUESS (medium) (current bucket node)
            bool done = n->next == nullptr;  // src: GUESS (low) (chain walk finished)
            while (!done) {
                if (n->key == id) {
                    found = true;
                    break;
                }
                n = n->next;
                done = (char*)n == (char*)self->sentinel;  // stop at the end marker
            }
        }
    }
    return found;
}
