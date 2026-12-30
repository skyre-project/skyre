// name: BSTHashMap::RemoveAndAdvance  // src: GUESS (confidence: medium) (unlinks the current node from its bucket chain, compacts entries, releases refcounted value, then ad)
// sub_1402a3290 -- hash-table iterator advance with unlink/compaction. Table T: +4 bucket count, +8 size,
// +0x10 sentinel, +0x20 bucket array (stride 0x18). Entry: +0 u32 key, +8 refcounted value, +0x10 chain next.
// Result pair written to out[0]=next position, out[1]=end; returns out.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1402a3290_newValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_newValue {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3290_newValue) == 0xC, "Struct_1402a3290_newValue layout");
}

namespace {
// Struct_1402a3290_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a3290_cur {
    unsigned char _pad_0[0x8];
    char* mappedRef;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402a3290_cur) == 0x18, "Struct_1402a3290_cur layout");
}

namespace {
// Struct_1402a3290_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_bucket {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3290_bucket) == 0x18, "Struct_1402a3290_bucket layout");
}

namespace {
// Struct_1402a3290_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_next {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* mappedRef;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3290_next) == 0x18, "Struct_1402a3290_next layout");
}

namespace {
// Struct_1402a3290_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_node {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3290_node) == 0x18, "Struct_1402a3290_node layout");
}

namespace {
// Struct_1402a3290_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3290_prev) == 0x18, "Struct_1402a3290_prev layout");
}

namespace {
// Struct_1402a3290_scan: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_scan {
    unsigned char _pad_0[0x10];
    char* next;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a3290_scan) == 0x20, "Struct_1402a3290_scan layout");
}

// Opaque_1402a3290_newValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a3290_newValue;

namespace {
// Struct_1402a3290_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3290_iter {
    void* current;                        // 00  src: GUESS (medium)
    void* endEntry;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3290_iter) == 0x10, "Struct_1402a3290_iter layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned int* out, unsigned int key);  // 140ce2570

namespace {
// Drops one reference on a refcounted value; calls its vtable[0] (destructor) on the last release.
void release_ref(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
        ((void (*)(void*, int))(*(void***)obj)[0])(obj, 1);
}
}

extern "C" char** sub_1402a3290(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, Struct_1402a3290_iter* result /* src: GUESS (medium) */, Struct_1402a3290_iter* iter /* src: GUESS (medium) */) {
    Struct_1402a3290_cur* cur = (Struct_1402a3290_cur*)iter->current;  // src: GUESS (medium)
    char* end = (char*)iter->endEntry;  // src: GUESS (medium)
    if (cur) {
        Struct_1402a3290_next* next = (Struct_1402a3290_next*)cur->next;  // src: GUESS (medium)
        if (next) {
            if ((char*)next == (char*)table->sentinel) {
                // Current node is the chain tail: unlink it from its bucket chain first.
                unsigned int hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned int*)cur);
                Struct_1402a3290_bucket* bucket = (Struct_1402a3290_bucket*)((char*)table->entries + (size_t)(((unsigned int)*(int*)&table->capacity - 1u) & hash) * 0x18);  // src: GUESS (medium)
                if ((char*)bucket != (char*)cur) {
                    Struct_1402a3290_prev* prev = (Struct_1402a3290_prev*)bucket;  // src: GUESS (medium)
                    for (Struct_1402a3290_node* node = (Struct_1402a3290_node*)bucket->next; (char*)node != (char*)cur; node = (Struct_1402a3290_node*)node->next)  // src: GUESS (medium)
                        prev = (Struct_1402a3290_prev*)node;
                    prev->sentinel = (char*)table->sentinel;
                }
                next = (Struct_1402a3290_next*)cur;
                ++cur;
            } else {
                // Compact: copy the following entry over the current one and swap in its value.
                *(unsigned int*)cur = next->key;
                char* oldValue = cur->mappedRef;  // src: GUESS (medium)
                Struct_1402a3290_newValue* newValue = (Struct_1402a3290_newValue*)next->mappedRef;  // src: GUESS (medium)
                if (oldValue != (char*)newValue) {
                    if (newValue)
                        _InterlockedIncrement((volatile long*)&newValue->refCount);
                    cur->mappedRef = (char*)newValue;
                    release_ref(oldValue);
                }
                cur->next = next->next;
                if ((char*)next < (char*)cur)
                    ++cur;
            }
            Opaque_1402a3290_newValue* released = (Opaque_1402a3290_newValue*)next->mappedRef;  // src: GUESS (medium)
            next->next = nullptr;
            release_ref((char*)released);
            *(int*)&table->free += 1;
        }

        // Advance to the next occupied slot (one whose chain pointer is non-null).
        Struct_1402a3290_scan* scan = (Struct_1402a3290_scan*)cur;  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        do {
            cur = (Struct_1402a3290_cur*)scan;
            if (end <= (char*)scan)
                break;
            cur = (Struct_1402a3290_cur*)&scan->unk18;
            if (scan->next) {
                found = true;
                cur = (Struct_1402a3290_cur*)scan;
            }
            scan = (Struct_1402a3290_scan*)cur;
        } while (!found);
    }
    result->endEntry = end;
    result->current = cur;
    return (char**)result;
}
