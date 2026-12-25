// name: BSTCRC32Map::Erase  // src: GUESS (confidence: medium) (CRC32-hashed bucket chain lookup, unlinks and frees node, decrements count at +0x10)
// Hash-map erase: finds key in bucket chain, unlinks/compacts node, ++count; returns found.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1409f6180_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409f6180_buckets;

namespace {
// Struct_1409f6180_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f6180_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1409f6180_next) == 0x18, "Struct_1409f6180_next layout");
}

namespace {
// Struct_1409f6180_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f6180_node {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1409f6180_node) == 0x18, "Struct_1409f6180_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void sub_1409f1190(void* p);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" int* _errno(void);

extern "C" bool sub_1409f6180(clib::BSTScatterTable* self, u64* key /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) CRC32 of key, filled by sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, *key);  // CRC32Calculator::SizeOf64
    Opaque_1409f6180_buckets* buckets = (Opaque_1409f6180_buckets*)*(char**)&self->entries;  // src: GUESS (medium)
    bool found = 0;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    unsigned long long bucketIdx = (unsigned long long)(self->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_1409f6180_node* node = &((Struct_1409f6180_node*)((unsigned long long*)buckets))[bucketIdx];  // src: GUESS (medium)
    if (node->unk10) {
        Struct_1409f6180_node* prev = 0;  // src: GUESS (medium)
        void** link;  // src: GUESS (medium)
        for (;;) {
            link = (void**)&node->unk10;
            if (node->unk00 == *key)
                break;
            prev = node;
            node = (Struct_1409f6180_node*)*link;
            if ((unsigned long long*)*link == (unsigned long long*)self->sentinel)
                return found;  // src: GUESS (low)
        }
        Struct_1409f6180_next* next = (Struct_1409f6180_next*)*link;  // src: GUESS (medium)
        found = 1;
        unsigned long long* end = (unsigned long long*)self->sentinel;  // src: GUESS (medium)
        if ((unsigned long long*)next == end) {
            if (prev)
                prev->unk10 = (unsigned long long)end;
            sub_1409f1190(node);  // ScopedRefHandle::Release
        } else {
            sub_1409f1190(node);  // ScopedRefHandle::Release
            if (next) {
                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
                node->unk10 = next->unk10;
            } else {
                node->unk00 = 0;
                node->unk08 = 0;
                node->unk10 = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            next->unk10 = 0;
        }
        ++self->free;
    }
    return found;  // src: GUESS (low)
}
