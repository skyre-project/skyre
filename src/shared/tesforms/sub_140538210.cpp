// name: BSTHashMap_Find64  // src: GUESS (confidence: low) (hashes a 64-bit key, walks a bucket chain comparing keys, returns the dword value or 0)
// sub_140538210: hash-table lookup by 64-bit key; returns value dword at node+8, or 0 if not found.

namespace {
struct Struct_140538210_node;
}

namespace {
// Struct_140538210_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140538210_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_140538210_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140538210_node) == 0x18, "Struct_140538210_node layout");
}

namespace {
// Struct_140538210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140538210_self {
    unsigned char _pad_0[0x6C];
    unsigned int capacity;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    void* sentinel;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* buckets;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140538210_self) == 0x90, "Struct_140538210_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" unsigned sub_140538210(Struct_140538210_self* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (high) */) {
    unsigned result = 0;  // src: GUESS (high) (returned when key is absent)
    unsigned hash;  // src: GUESS (high) (hash of key, filled by sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, key);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (bucket array at +0x88)
    if (buckets) {
        // bucket entries are 0x18 bytes; bucket count is a power of two at +0x6c
        Struct_140538210_node* node = (Struct_140538210_node*)(buckets + 0x18ULL * (hash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium) (first node in bucket)
        if (node->next) {
            while (node->key != key) {
                node = node->next;  // follow chain link
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            return node->index;
        }
    }
    return result;
}
