// name: BSTScatterTable::RemoveByKey  // src: GUESS (confidence: low) (walks 0x18-byte bucket entries with chained nodes, compares keys via comparer, unlinks and releases )
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409affe0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409affe0_unk08 {
    unsigned char _pad_0[0x2C];
    unsigned int capacity;                 // 2C  src: GUESS (medium)
    unsigned int freeCount;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_unk08) == 0x34, "Struct_1409affe0_unk08 layout");
}

namespace {
// Struct_1409affe0_newHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409affe0_newHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_newHandle) == 0xC, "Struct_1409affe0_newHandle layout");
}

namespace {
// Struct_1409affe0_nodeHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409affe0_nodeHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_nodeHandle) == 0xC, "Struct_1409affe0_nodeHandle layout");
}

namespace {
// Struct_1409affe0_oldHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409affe0_oldHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_oldHandle) == 0xC, "Struct_1409affe0_oldHandle layout");
}

namespace {
// Struct_1409affe0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409affe0_entry {
    unsigned char _pad_0[0x8];
    char* item;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_entry) == 0x18, "Struct_1409affe0_entry layout");
}

namespace {
// Struct_1409affe0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409affe0_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_cur) == 0x18, "Struct_1409affe0_cur layout");
}

namespace {
// Struct_1409affe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409affe0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* nodeHandle;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_node) == 0x18, "Struct_1409affe0_node layout");
}

namespace {
// Struct_1409affe0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409affe0_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409affe0_prev) == 0x18, "Struct_1409affe0_prev layout");
}

// Hash-bucket entry compaction/erase pass: drops entries whose value handle changed and releases the node.
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void sub_1409b01c0(void* obj, void* key);

extern "C" void sub_1409affe0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    long long buckets = (long long)self->entries;  // src: GUESS (medium) bucket array base
    Struct_1409affe0_entry* entry = 0;  // src: GUESS (medium) current entry cursor
    unsigned long long bucketsEnd = 0;  // src: GUESS (medium) end of bucket array
    unsigned char* end = 0;  // src: GUESS (medium) end sentinel for the scan
    unsigned char found = 0;  // src: GUESS (medium) set when a populated entry is found
    if (buckets) {
        entry = (Struct_1409affe0_entry*)buckets;
        bucketsEnd = buckets + 0x18ULL * self->capacity;
        do {
            if ((unsigned long long)entry >= bucketsEnd) break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
        end = (unsigned char*)&((Struct_Holder_cap_el*)buckets)[self->capacity];
    }
    if ((unsigned char*)entry != end) {
    LABEL_next:
        for (;;) {
            long long keyCopy = *key;  // src: GUESS (medium) key passed by value to the comparer
            sub_1409b01c0(entry->item + 0x28, &keyCopy);
            if (((Struct_1409affe0_unk08*)entry->item)->capacity == ((Struct_1409affe0_unk08*)entry->item)->freeCount)
                break;
            do
                ++entry;
            while ((unsigned long long)entry < bucketsEnd && !entry->next);
            if ((unsigned char*)entry == end) return;
        }
        Struct_1409affe0_node* node = (Struct_1409affe0_node*)*(unsigned char**)&entry->next;  // src: GUESS (medium) chained node to unlink
        if (!node) goto LABEL_31;
        if ((unsigned char*)node == (unsigned char*)self->sentinel) {
            unsigned hash = 0;  // src: GUESS (medium) bucket index of the entry
            BSCRC32_CRC_4Bytes(&hash, *(unsigned*)entry);
            Struct_1409affe0_prev* prev = &((Struct_1409affe0_prev*)self->entries)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium) bucket head
            if ((unsigned char*)prev != (unsigned char*)entry) {
                Struct_1409affe0_cur* cur = (Struct_1409affe0_cur*)prev->sentinel;  // src: GUESS (medium) walks chain to find predecessor
                while ((unsigned char*)cur != (unsigned char*)entry) {
                    prev = (Struct_1409affe0_prev*)cur;
                    cur = (Struct_1409affe0_cur*)cur->next;
                }
                *(void**)&prev->sentinel = self->sentinel;
            }
            node = (Struct_1409affe0_node*)entry;
        } else {
            *(unsigned*)entry = node->key;
            long long* nodeHandleSlot = (long long*)&node->nodeHandle;  // src: GUESS (medium) handle slot of replacement node
            Struct_1409affe0_newHandle* newHandle = (Struct_1409affe0_newHandle*)*(char**)nodeHandleSlot;  // src: GUESS (medium) refcounted handle
            Struct_1409affe0_oldHandle* oldHandle = (Struct_1409affe0_oldHandle*)entry->item;  // src: GUESS (medium) previous handle being replaced
            if ((char*)newHandle != (char*)oldHandle) {
                if (newHandle) _InterlockedIncrement((volatile long*)&newHandle->refCount);
                entry->item = (char*)newHandle;
                if (oldHandle && _InterlockedExchangeAdd((volatile long*)&oldHandle->refCount, -1) == 1)
                    ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
            }
            *(void**)&entry->next = node->next;
            if ((unsigned char*)node >= (unsigned char*)entry) goto LABEL_27;
        }
        ++entry;
    LABEL_27: {
        Struct_1409affe0_nodeHandle* nodeHandle = (Struct_1409affe0_nodeHandle*)node->nodeHandle;  // src: GUESS (medium) handle owned by the released node
        node->next = 0;
        if (nodeHandle && _InterlockedExchangeAdd((volatile long*)&nodeHandle->refCount, -1) == 1)
            ((PolymorphicObject*)nodeHandle)->DeletingDtor(1);
    }
        ++self->free;  // src: GUESS (medium) removed-entry counter
    LABEL_31:
        unsigned char scanFound = 0;  // src: GUESS (medium) set when a populated entry is found
        do {
            if ((unsigned long long)entry >= bucketsEnd) break;
            if (entry->next)
                scanFound = 1;
            else
                ++entry;
        } while (!scanFound);
        if ((unsigned char*)entry == end) return;
        goto LABEL_next;
    }
}
