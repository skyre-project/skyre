// name: std::deque<Json::Reader::ErrorInfo>::push_back  // src: GUESS (confidence: high) (makes the map larger when needed and copies the 0x40-byte error record to the end)
// sub_140a898f0: ring-buffer push of a 0x40-byte record (grows via sub_140a7f350 when near full); returns a2->+0x38.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a898f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a898f0_node {
    unsigned char _pad_0[0x10];
    double unk10;                       // 10
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140a898f0_node) == 0x40, "Struct_140a898f0_node layout");
}

namespace {
// Struct_140a898f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a898f0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140a898f0_a1) == 0x28, "Struct_140a898f0_a1 layout");
}

namespace {
// Struct_140a898f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a898f0_a2 {
    unsigned char _pad_0[0x10];
    double unk10;                       // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x18];
    unsigned long long unk38;  // 38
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
    if (cap <= (u64)map->unk20 + 1) {
        DequeMapGrow(map, 1);
        cap = map->capacity;
    }
    map->unk18 &= cap - 1;
    u64 off = 8 * ((cap - 1) & ((u64)map->unk18 + (u64)map->unk20));
    if (!*(void**)((char*)map->unk08 + off)) {
        *(void**)((char*)map->unk08 + off) = MemoryManager_Allocate_0b9f0(0x40);
    }
    Struct_140a898f0_node* node = (Struct_140a898f0_node*)*(char**)((char*)map->unk08 + off);
    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((const __m128i*)record));
    node->unk10 = record->unk10;
    std_string_ctor_0cbc0((u64*)&node->unk18, &record->unk18);
    u64 result = record->unk38;
    node->unk38 = result;
    ++map->unk20;
    return result;
}
