// name: BSTScatterTable::EraseIterator  // src: GUESS (confidence: medium) (unlinks a bucket-chain node, bumps a count at hash_table+8, then advances the iterator to the next l)
#include "types/_nested.h"
#include "ref_release.h"
#include <intrin.h>

namespace {
// Struct_14019e660_new_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_new_value {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_new_value) == 0xC, "Struct_14019e660_new_value layout");
}

namespace {
// Struct_14019e660_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019e660_node_2 {
    unsigned char _pad_0[0x8];
    char* mappedRef;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14019e660_node_2) == 0x18, "Struct_14019e660_node_2 layout");
}

namespace {
// Struct_14019e660_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_bucket {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_bucket) == 0x18, "Struct_14019e660_bucket layout");
}

namespace {
// Struct_14019e660_chain_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_chain_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_chain_cur) == 0x18, "Struct_14019e660_chain_cur layout");
}

namespace {
// Struct_14019e660_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_next {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* mappedRef;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_next) == 0x18, "Struct_14019e660_next layout");
}

namespace {
// Struct_14019e660_released_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_released_node {
    unsigned char _pad_0[0x8];
    char* mappedRef;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_released_node) == 0x18, "Struct_14019e660_released_node layout");
}

namespace {
struct Struct_14019e660_node;
}

// Opaque_14019e660_released_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019e660_released_value;

namespace {
// Struct_14019e660_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_iter {
    Struct_14019e660_node* current;       // 00  src: GUESS (medium)
    void* endEntry;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_iter) == 0x10, "Struct_14019e660_iter layout");
}

namespace {
// Struct_14019e660_iter_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e660_iter_out {
    long long current;                    // 00  src: GUESS (medium)
    long long endEntry;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e660_iter_out) == 0x10, "Struct_14019e660_iter_out layout");
}
// sub_14019e660 -- hash-chain node advance/unlink helper. Iterator *it points at a 0x18-byte node (key u32 at +0,
// value at +8, next at +0x10); when the node's next link equals the table sentinel the node is unlinked from its bucket
// chain, otherwise the node is replaced by its successor (refcounted value copy). Writes the new iterator into out.
// BEST-EFFORT: refcount and bucket-walk branches reconstructed from the retail structure; byte-exact codegen not pursued.
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash_out /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */);  // 140ce2570

namespace {
inline void e27b_release(char* obj /* src: GUESS (medium) */) {
    if (obj != nullptr) {
        refs::Release((refs::CountedObject*)obj);
    }
}
}

extern "C" long long* sub_14019e660(clib::BSTScatterTableBody* hash_table /* src: GUESS (medium) */, Struct_14019e660_iter_out* iter_out /* src: GUESS (medium) */, Struct_14019e660_iter* iter /* src: GUESS (medium) */) {
    Struct_14019e660_node_2* node = (Struct_14019e660_node_2*)iter->current;  // src: GUESS (medium)
    if (node != nullptr) {
        Struct_14019e660_next* next = (Struct_14019e660_next*)node->next;  // src: GUESS (medium)
        if (next != nullptr) {
            Struct_14019e660_released_node* released_node;  // src: GUESS (medium) entry whose value is released / link cleared
            if ((char*)next == (char*)hash_table->sentinel) {
                unsigned int key_hash = 0;  // src: GUESS (medium) hash of the node key, used to locate its bucket
                BSCRC32_CRC_4Bytes(&key_hash, *(unsigned int*)node);
                Struct_14019e660_bucket* bucket = &((Struct_14019e660_bucket*)hash_table->entries)[(unsigned long long)((hash_table->capacity - 1u) & key_hash)];  // src: GUESS (medium)
                if ((char*)bucket != (char*)node) {
                    Struct_14019e660_chain_cur* chain_cur = (Struct_14019e660_chain_cur*)bucket->sentinel;  // src: GUESS (medium)
                    while ((char*)chain_cur != (char*)node) {
                        bucket = (Struct_14019e660_bucket*)chain_cur;
                        chain_cur = (Struct_14019e660_chain_cur*)chain_cur->next;
                    }
                    bucket->sentinel = (char*)hash_table->sentinel;
                }
                released_node = (Struct_14019e660_released_node*)node;
                ++node;
            } else {
                *(unsigned int*)node = next->key;
                char* old_value = node->mappedRef;  // src: GUESS (medium)
                Struct_14019e660_new_value* new_value = (Struct_14019e660_new_value*)next->mappedRef;  // src: GUESS (medium)
                if (old_value != (char*)new_value) {
                    if (new_value != nullptr) _InterlockedIncrement((volatile long*)&new_value->refCount);
                    node->mappedRef = (char*)new_value;
                    e27b_release(old_value);
                }
                node->next = next->next;
                released_node = (Struct_14019e660_released_node*)next;
                if ((char*)next < (char*)node) ++node;
            }
            Opaque_14019e660_released_value* released_value = (Opaque_14019e660_released_value*)released_node->mappedRef;  // src: GUESS (medium)
            released_node->next = nullptr;
            e27b_release((char*)released_value);
            hash_table->free += 1;
        }
        bool found = false;  // src: GUESS (high)
        do {
            if ((char*)node >= (char*)iter->endEntry) break;
            if (node->next != nullptr)
                found = true;
            else
                ++node;
        } while (!found);
    }
    iter_out->endEntry = (long long)iter->endEntry;
    iter_out->current = (long long)node;
    return (long long*)iter_out;  // src: GUESS (low)
}
