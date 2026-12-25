// name: GFxHashLookup::TryFindCachedValue  // src: GUESS (confidence: low) (Scaleform-style hash table lookup of a 4-byte key; no symbol or RTTI name in the packet)
// sub_140d71690: looks up a 4-byte key in an open hash table (chained through the next index of each node) and copies the
// value found into the request's output slot, or a default value when the key is missing. Runs once; later calls do nothing.

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace {
// Struct_NodeAt_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NodeAt_table_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];  // 10
};
}

namespace {

// Struct_140d71690_request: the lookup request the caller fills in; src: SHAPE (class not known)
struct Struct_140d71690_request {
    unsigned char _pad_0[0x10];
    unsigned char done;  // 10  set once the output is written, later calls return at once
    unsigned char _pad_11[0x7];
    unsigned char keyBytes[4];  // 18  the 4-byte key, hashed byte by byte
    unsigned char _pad_1C[0x4];
    void* table;                        // 20  null = no table, use the default value
    unsigned char out[16];              // 28  receives the 16-byte value
    unsigned char fallback[16];         // 38  the default value
};
static_assert(sizeof(Struct_140d71690_request) == 0x48, "Struct_140d71690_request layout");
static_assert(offsetof(Struct_140d71690_request, table) == 0x20, "request table offset");

// Struct_140d71690_table: the table header; nodes follow it at +0x10; src: SHAPE (class not known)
struct Struct_140d71690_table {
    std::uint64_t unk0;                 // 00
    std::uint64_t bucketMask;           // 08  bucket count minus one
};
static_assert(sizeof(Struct_140d71690_table) == 0x10, "Struct_140d71690_table layout");
static_assert(offsetof(Struct_140d71690_table, bucketMask) == 0x8, "table mask offset");

// Struct_140d71690_node: one 0x28-byte node; src: SHAPE (class not known)
struct Struct_140d71690_node {
    std::int64_t next;                  // 00  index of the next node in the chain, -1 = end, -2 = free
    std::uint64_t hash;                 // 08  bucket index the key was stored under
    std::uint32_t key;                  // 10
    unsigned char _pad_14[0x4];
    unsigned char value[16];  // 18
};
static_assert(sizeof(Struct_140d71690_node) == 0x28, "Struct_140d71690_node layout");

__forceinline Struct_140d71690_node* NodeAt(Struct_140d71690_table* table, std::uint64_t index) {
    return (Struct_140d71690_node*)&((Struct_NodeAt_table_el*)table)[index].unk10[0];
}

// The hash of the 4-byte key; the constant is the retail seed
__forceinline std::uint64_t HashKey(const unsigned char* k) {
    std::uint64_t h = k[3];
    h = k[2] + 0x1003Fu * h;
    h = k[1] + 0x1003Fu * h;
    h = k[0] + 0x1003Fu * h;
    return h + 0xB8908FFCB768F005ull;
}

__forceinline void CopySixteen(void* dst, const void* src) {
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)src));
}

__forceinline std::uint32_t ReadKey(const unsigned char* k) {
    std::uint32_t v;
    std::memcpy(&v, k, 4);
    return v;
}

}  // namespace

extern "C" void sub_140d71690(Struct_140d71690_request* request /* src: GUESS (high) */) {
    if (request->done)
        return;

    Struct_140d71690_table* table = (Struct_140d71690_table*)request->table;
    bool found = false;
    std::int64_t index = -1;
    Struct_140d71690_node* node = nullptr;

    if (table) {
        const std::uint64_t bucket = HashKey(request->keyBytes) & table->bucketMask;
        const std::uint32_t key = ReadKey(request->keyBytes);
        node = NodeAt(table, bucket);
        if (node->next != -2 && node->hash == bucket) {
            index = bucket;
            for (;;) {
                if (node->hash == bucket && node->key == key) {
                    found = true;
                    break;
                }
                index = node->next;
                if (index == -1)
                    break;
                node = NodeAt(table, index);
            }
        }
    }

    if (found && index >= 0) {
        // The stored value is copied unless the request is the one at address -40 (retail quirk, kept as is).
        if (reinterpret_cast<std::uintptr_t>(request) != 0xFFFFFFFFFFFFFFD8ull)
            CopySixteen(request->out, node->value);
    } else {
        CopySixteen(request->out, request->fallback);
    }
    request->done = 1;
}
