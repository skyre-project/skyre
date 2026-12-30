// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, replaces existing node or links a free slot, grows table when full)
// Hash-map insert/replace (key -> value, 24-byte nodes); returns 1.
#include "types/_nested.h"
#include "types/Struct_140456710.h"
#include <intrin.h>

namespace {
// Struct_140456710_new_node_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140456710_new_node_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140456710_i_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140456710_i_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140456710_i_2) == 0x18, "Struct_140456710_i_2 layout");
}

namespace {
// Struct_140456710_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456710_cand {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140456710_cand) == 0x18, "Struct_140456710_cand layout");
}

namespace {
// Struct_140456710_new_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456710_new_node {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140456710_new_node) == 0x18, "Struct_140456710_new_node layout");
}

namespace {
// Struct_140456710_prev_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456710_prev_head {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140456710_prev_head) == 0x18, "Struct_140456710_prev_head layout");
}

namespace {
struct Struct_140456710_i;
struct Struct_140456710_node;
}

// Opaque_140456710_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140456710_self;

namespace {
// Struct_140456710_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456710_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* unk08;                        // 08
    Struct_140456710_i* next;          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140456710_bucket) == 0x18, "Struct_140456710_bucket layout");
}

namespace {
// Struct_140456710_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456710_node {
    void* key;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    Struct_140456710_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140456710_node) == 0x18, "Struct_140456710_node layout");
}

namespace {
// Struct_140456710_value_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140456710_value_ptr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140456710_value_ptr) == 0x8, "Struct_140456710_value_ptr layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_5b3c0(void* self);  // 14045b3c0

extern "C" char sub_140456710(Opaque_140456710_self* table /* src: GUESS (medium) */, clib::BSFixedString* key_ptr /* src: GUESS (medium) */, Struct_140456710_value_ptr* value_ptr /* src: GUESS (medium) */) {
    Struct_140456710* const self_ = (Struct_140456710*)table;
    Opaque_140456710_self* self = table;
    unsigned hash_out;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash_out, (unsigned long long)key_ptr->data);
    unsigned hash = hash_out;  // src: GUESS (medium)
    for (;;) {
        char* nodes = (char*)self_->unk1818;  // src: GUESS (medium)
        if (!nodes) {
            BSTScatterTable_Grow_5b3c0(table);
            continue;
        }
        int mask = self_->bucketCount - 1;  // src: GUESS (medium)
        Struct_140456710_bucket* bucket = (Struct_140456710_bucket*)&((Struct_140456710_new_node_el*)nodes)[(hash & (unsigned)mask)];  // src: GUESS (medium)
        if (bucket->next) {
            Struct_140456710_node* node = (Struct_140456710_node*)&((Struct_140456710_new_node_el*)nodes)[(hash & (unsigned)(self_->bucketCount - 1))];  // src: GUESS (medium)
            do {
                if (node->key == (void*)key_ptr->data) {
                    node->unk08 = value_ptr->unk00;
                    return 1;
                }
                node = node->next;
            } while ((char*)node != (char*)self_->endMarker);
            int free_count = self_->freeCount;  // src: GUESS (medium)
            Struct_140456710_new_node* new_node = 0;  // src: GUESS (medium)
            if (!free_count) {
                BSTScatterTable_Grow_5b3c0(table);
                continue;
            }
            unsigned idx = self_->unk0C;  // src: GUESS (medium)
            Struct_140456710_cand* cand;  // src: GUESS (medium)
            do {
                idx = (unsigned)mask & (idx - 1);
                self_->unk0C = idx;
                cand = (Struct_140456710_cand*)&((Struct_140456710_new_node_el*)nodes)[idx];
                if (cand->next)
                    cand = (Struct_140456710_cand*)new_node;
                new_node = (Struct_140456710_new_node*)cand;
            } while (!cand);
            self_->freeCount = free_count - 1;
            unsigned key_buf[14];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(key_buf, bucket->key);
            Struct_140456710_prev_head* prev_head = (Struct_140456710_prev_head*)&((Struct_140456710_new_node_el*)nodes)[(key_buf[0] & (unsigned)(self_->bucketCount - 1))];  // src: GUESS (medium)
            if ((char*)bucket == (char*)prev_head) {
                char* next = (char*)bucket->next;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(new_node, key_ptr);
                new_node->unk08 = value_ptr->unk00;
                new_node->next = next;
                *(char**)&bucket->next = (char*)new_node;
            } else {
                Struct_140456710_i_2* i;  // src: GUESS (medium)
                for (i = (Struct_140456710_i_2*)prev_head->next; (char*)i != (char*)bucket; i = (Struct_140456710_i_2*)i->next)
                    prev_head = (Struct_140456710_prev_head*)i;
                *(__m128i*)new_node = *(__m128i*)bucket;
                *(void**)&new_node->next = bucket->next;
                prev_head->next = (char*)new_node;
                char* head = (char*)self_->endMarker;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(bucket, key_ptr);
                bucket->unk08 = value_ptr->unk00;
                *(char**)&bucket->next = head;
            }
        } else {
            char* head = (char*)self_->endMarker;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(bucket, key_ptr);
            bucket->unk08 = value_ptr->unk00;
            *(char**)&bucket->next = head;
            --*(int*)&self_->freeCount;
        }
        return 1;
    }
}
