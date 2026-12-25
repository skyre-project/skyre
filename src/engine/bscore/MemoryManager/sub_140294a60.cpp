// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes entries into new storage)
// sub_140294a60: grow a BSTScatterTable (0x18-byte entries: 16 bytes of key/value, next pointer at +0x10; table
// fields +4 capacity, +8 free count, +0xc free cursor, +0x10 sentinel, +0x20 entries) to twice its capacity (8 when
// empty), rehash every used entry into the new storage with the collision-chain relocation, then free the old storage.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140294a60_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294a60_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140294a60_newEntries) == 0x18, "Struct_140294a60_newEntries layout");
}

namespace {
// Struct_140294a60_oldIt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140294a60_oldIt {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140294a60_oldIt) == 0x18, "Struct_140294a60_oldIt layout");
}

namespace {
// Struct_140294a60_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294a60_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140294a60_candidate) == 0x18, "Struct_140294a60_candidate layout");
}

namespace {
// Struct_140294a60_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294a60_next {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140294a60_next) == 0x18, "Struct_140294a60_next layout");
}

namespace {
// Struct_140294a60_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294a60_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140294a60_prev) == 0x18, "Struct_140294a60_prev layout");
}

namespace {
struct Struct_140294a60_freeSlot;
}

namespace {
// Struct_140294a60_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294a60_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    Struct_140294a60_freeSlot* unk10;  // 10
};
static_assert(sizeof(Struct_140294a60_slot) == 0x18, "Struct_140294a60_slot layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// MemoryManager::GetThreadScrapHeap / MemoryManager::Deallocate (names from the call-site table)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned long long* out, unsigned key);  // 140ce2570
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry16 {
    unsigned long long a;
    unsigned long long b;
};
inline void copy16(char* dst, const char* src) {
    *(Entry16*)dst = *(const Entry16*)src;
}
}

extern "C" void sub_140294a60(clib::BSTScatterTableBody* table /* src: GUESS (high) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (high)
    char* oldEntries = (char*)table->entries;
    unsigned newCapacity = oldCapacity * 2;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140294a60_newEntries* newEntries = (Struct_140294a60_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity * 0x18, 0, false);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries && newCapacity) {
        char* entry = (char*)&newEntries->unk10;  // src: GUESS (medium)
        unsigned count = newCapacity;  // src: GUESS (medium)
        do {
            *(unsigned long long*)entry = 0;
            entry += 0x18;
            --count;
        } while (count);
    }
    if (!oldEntries)
        return;
    Struct_140294a60_oldIt* oldIt = (Struct_140294a60_oldIt*)oldEntries;  // src: GUESS (medium)
    unsigned remaining = oldCapacity;  // src: GUESS (high)
    while (remaining) {
        --remaining;
        if (oldIt->unk10) {
            unsigned long long hash1;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash1, *(unsigned*)oldIt);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries) {
                unsigned mask = table->capacity - 1;  // src: GUESS (medium)
                Struct_140294a60_slot* slot = (Struct_140294a60_slot*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)(mask & (unsigned)hash1)];  // src: GUESS (medium)
                if (slot->unk10 == nullptr) {
                    copy16((char*)slot, (char*)oldIt);
                    *(unsigned long long*)&slot->unk10 = oldIt->unk10;
                    *(unsigned long long*)&slot->unk10 = (unsigned long long)table->sentinel;
                    table->free -= 1;
                } else {
                    unsigned freeCount = table->free;  // src: GUESS (medium)
                    Struct_140294a60_oldIt* freeSlot = 0;  // src: GUESS (medium)
                    if (freeCount) {
                        unsigned freeCursor = table->good;  // src: GUESS (medium)
                        do {
                            freeCursor = (freeCursor - 1) & mask;
                            table->good = freeCursor;
                            Struct_140294a60_candidate* candidate = (Struct_140294a60_candidate*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)freeCursor];  // src: GUESS (medium)
                            if (candidate->unk10)
                                candidate = (Struct_140294a60_candidate*)freeSlot;
                            freeSlot = (Struct_140294a60_oldIt*)candidate;
                        } while (!freeSlot);
                        table->free = freeCount - 1;
                    }
                    unsigned long long hash2;  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(&hash2, slot->unk00);
                    char* mainPos = (char*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)((table->capacity - 1) & (unsigned)hash2)];  // src: GUESS (medium)
                    if ((char*)slot == mainPos) {
                        if (freeSlot) {
                            copy16((char*)freeSlot, (char*)oldIt);
                            freeSlot->unk10 = oldIt->unk10;
                            freeSlot->unk10 = (unsigned long long)slot->unk10;
                            *(char**)&slot->unk10 = (char*)freeSlot;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            // retail falls through with the free slot still null (write to address 0x10)
                            *(volatile unsigned long long*)0x10 = (unsigned long long)slot->unk10;
                            *(unsigned long long*)&slot->unk10 = 0;
                        }
                    } else {
                        Struct_140294a60_prev* prev = (Struct_140294a60_prev*)mainPos;  // src: GUESS (medium)
                        Struct_140294a60_next* next = (Struct_140294a60_next*)prev->unk10;  // src: GUESS (medium)
                        while ((char*)next != (char*)slot) {
                            prev = (Struct_140294a60_prev*)next;
                            next = (Struct_140294a60_next*)next->unk10;
                        }
                        if (freeSlot) {
                            copy16((char*)freeSlot, (char*)slot);
                            freeSlot->unk10 = (unsigned long long)slot->unk10;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        prev->unk10 = (char*)freeSlot;
                        copy16((char*)slot, (char*)oldIt);
                        *(unsigned long long*)&slot->unk10 = oldIt->unk10;
                        *(unsigned long long*)&slot->unk10 = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        ++oldIt;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);  // MemoryManager::Deallocate
}
