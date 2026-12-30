// name: RemoveEntryByTagAndId  // src: GUESS (confidence: low) (scans pointer array for int tag, qword id match, nulls and compacts it, reallocs storage)
// Find last entry matching (int,qword) in a 16-bit-count pointer array, remove it, compact/realloc the array.
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1402210a0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402210a0_entry;

// Opaque_1402210a0_removed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402210a0_removed;

namespace {
// Struct_1402210a0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402210a0_container {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (low)
    unsigned short capacity;               // 20  src: GUESS (medium)
    unsigned short slotCount;               // 22  src: GUESS (medium)
    unsigned short liveCount;               // 24  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_1402210a0_container) == 0x28, "Struct_1402210a0_container layout");
}

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" char sub_1402210a0(Struct_1402210a0_container* self /* src: GUESS (medium) */, int entryTag /* src: GUESS (low) */, long long entryId /* src: GUESS (low) */) {
    Struct_1402210a0_container* container = self;  // src: GUESS (medium)
    unsigned short moved = 0;  // src: GUESS (medium)
    unsigned matchIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count = container->slotCount;  // src: GUESS (medium)
    if (!container->slotCount)
        return 0;
    void** entries = (void**)container->entries;  // src: GUESS (medium)
    void** cursor = entries;  // src: GUESS (medium)
    do {
        if (*(int*)*cursor == entryTag && *(long long*)((char*)*cursor + 8) == entryId)
            matchIndex = index;
        ++index;
        ++cursor;
    } while (index < count);
    if (matchIndex == 0xFFFFFFFFu)
        return 0;
    Opaque_1402210a0_removed* removed;  // src: GUESS (medium)
    if (matchIndex < count) {
        removed = (Opaque_1402210a0_removed*)entries[matchIndex];
        entries[matchIndex] = 0;
        if (removed)
            container->liveCount += 0xFFFF;
        unsigned short newCount = container->slotCount - 1;  // src: GUESS (medium)
        if (matchIndex == newCount)
            container->slotCount = newCount;
    } else {
        removed = 0;
    }
    reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(removed, 0x10);
    unsigned short liveCount = container->liveCount;  // src: GUESS (medium)
    unsigned short oldCount = container->slotCount;  // src: GUESS (medium)
    if (liveCount == oldCount)
        return 1;
    if (liveCount) {
        unsigned short readIdx = 0;  // src: GUESS (medium)
        unsigned short writeIdx = 0;  // src: GUESS (medium)
        if (oldCount) {
            do {
                void** arr = (void**)container->entries;  // src: GUESS (medium)
                Opaque_1402210a0_entry* entry = (Opaque_1402210a0_entry*)arr[readIdx];  // src: GUESS (medium)
                if (entry) {
                    if (arr[writeIdx] != entry)
                        arr[writeIdx] = entry;
                    ++writeIdx;
                }
                ++readIdx;
            } while (readIdx < container->slotCount);
        }
    }
    void** oldEntries = (void**)container->entries;  // src: GUESS (medium)
    container->slotCount = liveCount;
    container->capacity = liveCount;
    if (!liveCount) {
        container->entries = 0;
        crt_NiFree((char*)oldEntries);
        return 1;
    }
    container->entries = reinterpret_cast<void* (*)(long long)>(crt_NiMalloc)(8LL * liveCount);
    if (!container->slotCount) {
        crt_NiFree((char*)oldEntries);
        return 1;
    }
    do {
        u64 idx = moved++;  // src: GUESS (medium)
        void** dst = (void**)container->entries;  // src: GUESS (medium)
        dst[idx] = oldEntries[idx];
    } while (moved < container->slotCount);
    crt_NiFree((char*)oldEntries);
    return 1;
}
