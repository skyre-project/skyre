// name: NameSet::SetBucketCount  // src: GUESS (confidence: medium) (sizes the bucket table of a hashed name set; the set's own name is not known, the callers are its constructor and its reserve)
// sub_14058f890: gives a hash set's bucket table room for 2*count slots (moving the slots to a bigger block when they do not fit),
// fills every slot with the set's sentinel, and records count as the bucket count with count - 1 as the mask; returns count - 1.

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058f890_set: the bucket table of a hashed set, the fields this function uses (unk<offset> where unnamed); src: SHAPE (class not known)
struct Struct_14058f890_set {
    unsigned char _pad_0[0x8];
    void* sentinel;  // 08  fill value of every slot; src: GUESS (medium) (the list head the buckets point at)
    unsigned char _pad_10[0x8];
    void** slotsBegin;                  // 18  src: GUESS (high) (vector begin)
    void** slotsEnd;                    // 20  src: GUESS (high) (vector end)
    void** slotsCapacityEnd;            // 28  src: GUESS (high) (vector capacity end)
    unsigned long long hashMask;        // 30  src: GUESS (high) (bucket count - 1)
    unsigned long long bucketCount;     // 38  src: GUESS (high)
};
static_assert(sizeof(Struct_14058f890_set) == 0x40, "Struct_14058f890_set layout");
static_assert(offsetof(Struct_14058f890_set, sentinel) == 0x08, "Struct_14058f890_set sentinel offset");
static_assert(offsetof(Struct_14058f890_set, slotsBegin) == 0x18, "Struct_14058f890_set slotsBegin offset");
static_assert(offsetof(Struct_14058f890_set, hashMask) == 0x30, "Struct_14058f890_set hashMask offset");
}

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: MemoryManager_AllocAligned  // src: GUESS (confidence: medium) (allocates the byte count, returns the block)
extern "C" void operator_delete_sized(void* block, unsigned long long bytes);  // 1415a743c: sized operator delete  // src: GUESS (confidence: medium) (retail passes the block and its byte size)
extern "C" void FillQwordRange(void* first, void* last, const void* value);  // 14058e110: FillQwordRange  // src: GUESS (confidence: medium) (assigns *value to every slot in [first, last))
extern "C" void crt_Xlength_error_8fd40(void);  // _Xlength_error  // src: GUESS (confidence: high) (MSVC STL helper for a too long vector; does not return)
extern "C" void (*DAT_1417c8ed8)(void);  // _invalid_parameter_noinfo_noreturn import  // src: GUESS (confidence: medium) (called when a block header is bad; does not return)

namespace {
const unsigned long long kMaxSlots = 0x1FFFFFFFFFFFFFFFull;  // src: GUESS (high) (largest slot count whose byte size fits)
const unsigned long long kBigBlockBytes = 0x1000;  // src: GUESS (high) (blocks this big carry a header pointer in front of the data)

// Number of 8-byte slots from first to last (signed difference, as the vector computes it).
__forceinline unsigned long long SlotsBetween(void** first, void** last) {
    return ((long long)((char*)last - (char*)first)) >> 3;
}

// Frees the slot block of the table, the way the MSVC allocator frees a vector: a big block is freed through the pointer kept in front of it.
__forceinline void FreeSlots(Struct_14058f890_set* self) {
    void** first = self->slotsBegin;
    if (!first)
        return;
    unsigned long long bytes = (unsigned long long)((char*)self->slotsCapacityEnd - (char*)first) & ~7ull;
    void* block = first;
    if (bytes >= kBigBlockBytes) {
        void* header = first[-1];
        bytes += 0x27;
        if ((unsigned long long)((char*)first - (char*)header) - 8 > 0x1F) {
            import_invalid_parameter_noinfo_noreturn();
            __debugbreak();
        }
        block = header;
    }
    operator_delete_sized(block, bytes);
}
}

extern "C" unsigned long long sub_14058f890(Struct_14058f890_set* self /* src: GUESS (high) */, unsigned long long bucketCount /* src: GUESS (high) */) {
    // The table holds two slots per bucket.
    const unsigned long long slotCount = bucketCount * 2;

    // Too small for the new count: move the slots to a block that holds exactly slotCount of them.
    if (slotCount > SlotsBetween(self->slotsBegin, self->slotsCapacityEnd)) {
        if (slotCount > kMaxSlots) {
            crt_Xlength_error_8fd40();
            __debugbreak();
        }
        const unsigned long long oldSize = SlotsBetween(self->slotsBegin, self->slotsEnd);
        void** newBegin = (void**)MemoryManager_AllocAligned_0ec50(slotCount * 8);

        void** src = self->slotsBegin;
        unsigned long long copyCount = ((unsigned long long)((char*)self->slotsEnd - (char*)src) + 7) >> 3;
        if (src > self->slotsEnd)
            copyCount = 0;
        void** dst = newBegin;
        for (unsigned long long i = 0; i != copyCount; ++i)
            *dst++ = *src++;

        FreeSlots(self);
        self->slotsBegin = newBegin;
        self->slotsEnd = newBegin + oldSize;
        self->slotsCapacityEnd = newBegin + slotCount;
    }

    // Every slot in use now holds the sentinel: overwrite the slots that stay, and add the rest at the end.
    void* fill = self->sentinel;
    void** first = self->slotsBegin;
    void** end = self->slotsEnd;
    const unsigned long long size = SlotsBetween(first, end);
    if (slotCount <= size) {
        void** last = first + slotCount;
        FillQwordRange(first, last, &fill);
        self->slotsEnd = last;
    } else {
        FillQwordRange(first, end, &fill);
        void** out = self->slotsEnd;
        for (unsigned long long n = slotCount - size; n != 0; --n)
            *out++ = fill;
        self->slotsEnd = out;
    }

    self->hashMask = bucketCount - 1;
    self->bucketCount = bucketCount;
    return bucketCount - 1;
}
