// name: std::deque<Json::Reader::ErrorInfo>::push_back  // src: GUESS (confidence: high) (makes the map larger when needed and copies the 0x40-byte error record to the end)
// sub_140a898f0: ring-buffer push of a 0x40-byte record (grows via sub_140a7f350 when near full); returns a2->+0x38.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a898f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a898f0_node {
    unsigned char _pad_0[0x10];
    double tokenEnd;                       // 10  src: GUESS (low)
    unsigned char message[0x20];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long extraLocation;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a898f0_node) == 0x40, "Struct_140a898f0_node layout");
}

namespace {
// Struct_140a898f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a898f0_a1 {
    unsigned char _pad_0[0x8];
    void* blockMap;                        // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long frontOffset;           // 18  src: GUESS (medium)
    unsigned long long elementCount;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a898f0_a1) == 0x28, "Struct_140a898f0_a1 layout");
}

namespace {
// Struct_140a898f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a898f0_a2 {
    unsigned char _pad_0[0x10];
    double tokenEnd;                       // 10  src: GUESS (low)
    unsigned long long message;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    unsigned long long extraLocation;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a898f0_a2) == 0x40, "Struct_140a898f0_a2 layout");
}
typedef unsigned long long u64;

extern "C" void DequeMapGrow(void* self, unsigned int n);  // 140a7f350
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140a898f0(Struct_140a898f0_a1* self /* src: GUESS (high) */, Struct_140a898f0_a2* rec /* src: GUESS (medium) */) {
    Struct_140a898f0_a1* map = self;
    Struct_140a898f0_a2* record = rec;
    u64 cap = map->capacity;
    if (cap <= (u64)map->elementCount + 1) {
        DequeMapGrow(map, 1);
        cap = map->capacity;
    }
    map->frontOffset &= cap - 1;
    u64 off = 8 * ((cap - 1) & ((u64)map->frontOffset + (u64)map->elementCount));
    if (!*(void**)((char*)map->blockMap + off)) {
        *(void**)((char*)map->blockMap + off) = MemoryManager_Allocate_0b9f0(0x40);
    }
    Struct_140a898f0_node* node = (Struct_140a898f0_node*)*(char**)((char*)map->blockMap + off);
    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((const __m128i*)record));
    node->tokenEnd = record->tokenEnd;
    std_string_ctor_0cbc0((u64*)&node->message, &record->message);
    u64 result = record->extraLocation;
    node->extraLocation = result;
    ++map->elementCount;
    return result;
}
