// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live entries by key hash, frees old array)
// sub_14116e7d0: grow a chained scatter table (0x18-byte entries {key, value, next}; capacity a1+4, free count a1+8,
// free cursor a1+0xc, sentinel a1+0x10, entries a1+0x20): allocate twice the capacity (min 8), clear every next link
// and re-insert all live entries of the old array by key hash, then free the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_14116e7d0_oldEntries: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14116e7d0_oldEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14116e7d0_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14116e7d0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e7d0_nul: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14116e7d0_nul {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e7d0_home: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14116e7d0_home {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e7d0_chainNode_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14116e7d0_chainNode_b {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e7d0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116e7d0_newEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e7d0_newEntries) == 0x18, "Struct_14116e7d0_newEntries layout");
}

namespace {
// Struct_14116e7d0_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116e7d0_chainNode {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e7d0_chainNode) == 0x18, "Struct_14116e7d0_chainNode layout");
}

namespace {
// Struct_14116e7d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116e7d0_slot {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e7d0_slot) == 0x18, "Struct_14116e7d0_slot layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct V4 {
    unsigned long long a, b;
};
}  // namespace

extern "C" void sub_14116e7d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int capacity = table->capacity;  // src: GUESS (medium)
    unsigned long long* oldEntries = (unsigned long long*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * capacity;  // src: GUESS (medium)
    if (!capacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14116e7d0_newEntries* newEntries = (Struct_14116e7d0_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCapacity, 0, 0);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries && newCapacity) {
        unsigned long long* clearCursor = &newEntries->next;  // src: GUESS (medium)
        do {
            *clearCursor = 0;
            clearCursor += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldEntries) {
        unsigned long long* oldEntry = oldEntries;  // src: GUESS (medium)
        for (; capacity; oldEntry += 3) {
            --capacity;
            if (!((Struct_14116e7d0_oldEntries*)oldEntry)->next)
                continue;
            unsigned keyHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&keyHash, *oldEntry);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (!entries)
                continue;
            unsigned mask = table->capacity - 1;  // src: GUESS (medium)
            Struct_14116e7d0_slot* slot = (Struct_14116e7d0_slot*)&((Struct_Holder_cap_el*)entries)[(keyHash & mask)];  // src: GUESS (medium)
            if (!slot->next) {
                *(V4*)slot = *(V4*)oldEntry;
                slot->next = ((Struct_14116e7d0_oldEntries*)oldEntry)->next;
                slot->next = (unsigned long long)table->sentinel;
                --table->free;
                continue;
            }
            unsigned freeCount = table->free;  // src: GUESS (medium)
            Struct_14116e7d0_chainNode* freeSlot = 0;  // src: GUESS (medium)
            if (freeCount) {
                unsigned freeCursor = table->good;  // src: GUESS (medium)
                unsigned long long* candidate;  // src: GUESS (medium)
                do {
                    freeCursor = mask & (freeCursor - 1);
                    table->good = freeCursor;
                    candidate = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[freeCursor];
                    if (((Struct_14116e7d0_candidate*)candidate)->next)
                        candidate = (unsigned long long*)freeSlot;
                    freeSlot = (Struct_14116e7d0_chainNode*)candidate;
                } while (!candidate);
                table->free = freeCount - 1;
            }
            unsigned slotHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&slotHash, slot->key);
            unsigned long long* home = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[(slotHash & (table->capacity - 1))];  // src: GUESS (medium)
            if ((unsigned long long*)slot == home) {
                if (freeSlot) {
                    *(V4*)freeSlot = *(V4*)oldEntry;
                    freeSlot->next = ((Struct_14116e7d0_oldEntries*)oldEntry)->next;
                    freeSlot->next = slot->next;
                    slot->next = (unsigned long long)freeSlot;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    unsigned long long* volatile nul = 0;  // src: GUESS (low)
                    ((Struct_14116e7d0_nul*)nul)->next = slot->next;
                    slot->next = 0;
                }
            } else {
                for (unsigned long long* chainNode = (unsigned long long*)((Struct_14116e7d0_home*)home)->next; chainNode != (unsigned long long*)slot; chainNode = (unsigned long long*)((Struct_14116e7d0_chainNode_b*)chainNode)->next)  // src: GUESS (medium)
                    home = chainNode;
                if (freeSlot) {
                    *(V4*)freeSlot = *(V4*)slot;
                    freeSlot->next = slot->next;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                ((Struct_14116e7d0_home*)home)->next = (unsigned long long)freeSlot;
                *(V4*)slot = *(V4*)oldEntry;
                slot->next = ((Struct_14116e7d0_oldEntries*)oldEntry)->next;
                slot->next = (unsigned long long)table->sentinel;
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
    }
}
