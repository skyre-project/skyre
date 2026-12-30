// name: BSScaleform_MergeFrom  // src: GUESS (confidence: low) (merges src entry array 0x18-byte records, summed values and hash map into container, growing capacit)
// sub_140e5c5c0: merge entry array (+0x10) and hash map (+0x28) from a2 into a1
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140e5c5c0_probe_ptr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e5c5c0_probe_ptr {
    unsigned char _pad_0[0x8];
    unsigned int keySuffix;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
};
static_assert(sizeof(Struct_140e5c5c0_probe_ptr) == 0x18, "Struct_140e5c5c0_probe_ptr layout");
}

namespace {
// Struct_140e5c5c0_map_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5c5c0_map_entries {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c5c0_map_entries) == 0x10, "Struct_140e5c5c0_map_entries layout");
}

namespace {
struct Struct_140e5c5c0_cur_chunk;
}

// Opaque_140e5c5c0_ent_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5c5c0_ent_val;

namespace {
// Struct_140e5c5c0_chunk_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5c5c0_chunk_ref {
    Struct_140e5c5c0_cur_chunk* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c5c0_chunk_ref) == 0x8, "Struct_140e5c5c0_chunk_ref layout");
}

namespace {
// Struct_140e5c5c0_cur_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5c5c0_cur_chunk {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c5c0_cur_chunk) == 0x10, "Struct_140e5c5c0_cur_chunk layout");
}

namespace {
// Struct_140e5c5c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5c5c0_node {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long homeBucket;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c5c0_node) == 0x18, "Struct_140e5c5c0_node layout");
}

namespace {
// Struct_140e5c5c0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5c5c0_container {
    unsigned char _pad_0[0x10];
    long long entries;                    // 10  src: GUESS (low)
    long long entryCount;                    // 18  src: GUESS (medium)
    long long capacity;                    // 20  src: GUESS (low)
    long long stringMap;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5c5c0_container) == 0x30, "Struct_140e5c5c0_container layout");
}

namespace {
// Struct_140e5c5c0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5c5c0_src {
    unsigned char _pad_0[0x10];
    unsigned long long entries;           // 10  src: GUESS (medium)
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long stringMap;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5c5c0_src) == 0x30, "Struct_140e5c5c0_src layout");
}

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void sub_140deb1c0(void* self, void* pheapAddr, long long newCapacity);
extern "C" void GHashSetBase_Add(void* map, void* a2, void* pair, unsigned long long hash);  // 140de6c70

namespace {
struct Pair128 {
    uint64_t a;
    uint64_t b;
};
}  // namespace

extern "C" void sub_140e5c5c0(Struct_140e5c5c0_container* container /* src: GUESS (medium) */, Struct_140e5c5c0_src* src /* src: GUESS (medium) */) {
    u64 start_slot = 0;  // src: GUESS (low)
    u64 item_index = 0;  // src: GUESS (medium)
    if (src->entryCount > 0) {
        uint64_t item_off = 0;  // src: GUESS (medium)
        do {
            uint64_t entry_count = container->entryCount;  // src: GUESS (medium)
            uint64_t probe = 0;  // src: GUESS (medium)
            if (entry_count) {
                uint64_t src_entries = src->entries;  // src: GUESS (medium)
                Struct_140e5c5c0_probe_ptr* probe_ptr = (Struct_140e5c5c0_probe_ptr*)container->entries;  // src: GUESS (medium)
                uint64_t match_base = (uint64_t)probe_ptr;  // src: GUESS (medium)
                uint64_t key_lo = *(uint64_t*)(src_entries + item_off);  // src: GUESS (medium)
                while (*(uint64_t*)probe_ptr != key_lo || probe_ptr->keySuffix != *(uint32_t*)(src_entries + item_off + 8)) {
                    ++probe;
                    ++probe_ptr;
                    if (probe >= entry_count)
                        goto grow_and_append;
                }
                *(uint64_t*)(match_base + probe * 0x18 + 0x10) += *(uint64_t*)(src_entries + item_off + 0x10);
                goto next_item;
            }
        grow_and_append: {
            uint64_t count_now = container->entryCount;  // src: GUESS (medium)
            uint64_t src_base = src->entries;  // src: GUESS (medium)
            uint64_t cap = container->capacity;  // src: GUESS (medium)
            uint64_t new_count = count_now + 1;  // src: GUESS (medium)
            if (new_count >= count_now) {
                if (new_count >= cap) {
                    uint64_t grown_cap = new_count + (new_count >> 2);  // src: GUESS (medium)
                    sub_140deb1c0(&container->entries, &container->entries, grown_cap);
                }
            } else if (new_count < (cap >> 1)) {
                sub_140deb1c0(&container->entries, &container->entries, new_count);
            }
            uint64_t entries = container->entries;  // src: GUESS (medium)
            uint64_t scaled_idx = 3 * new_count;  // src: GUESS (medium)
            container->entryCount = new_count;
            _mm_storeu_ps((float*)(entries + 8 * scaled_idx - 0x18), _mm_loadu_ps((const float*)(src_base + item_off)));
            *(double*)(entries + 8 * scaled_idx - 8) = *(const double*)(src_base + item_off + 0x10);
        }
        next_item:
            ++item_index;
            item_off += 0x18;
        } while (item_index < src->entryCount);
    }

    uint64_t* hash_tbl = (uint64_t*)src->stringMap;  // src: GUESS (medium)
    uint64_t* hash_tbl_ref = &src->stringMap;  // src: GUESS (medium)
    __m128i iter_vec;
    __m128i slot;
    if (hash_tbl) {
        uint64_t tbl_cap = hash_tbl[1];  // src: GUESS (medium)
        uint64_t* slot_ptr = hash_tbl + 2;  // src: GUESS (medium)
        do {
            if (*slot_ptr != 0xFFFFFFFFFFFFFFFEULL)
                break;
            ++start_slot;
            slot_ptr += 4;
        } while (start_slot <= tbl_cap);
        ((uint64_t*)&slot)[0] = (uint64_t)hash_tbl_ref;
        ((uint64_t*)&slot)[1] = start_slot;
        iter_vec = _mm_load_si128(&slot);
    } else {
        iter_vec = _mm_setzero_si128();
    }
    _mm_store_si128(&slot, iter_vec);

    Struct_140e5c5c0_chunk_ref* chunk_ref = (Struct_140e5c5c0_chunk_ref*)((uint64_t*)&slot)[0];  // src: GUESS (medium)
    int64_t iter_idx = ((uint64_t*)&slot)[1];  // src: GUESS (medium)

    while (chunk_ref) {
        uint64_t* cur_tbl = (uint64_t*)chunk_ref->entries;
        if (!cur_tbl || iter_idx > (int64_t)cur_tbl[1])
            break;

        uint8_t* ent = (uint8_t*)(cur_tbl + 4 + 4 * iter_idx);  // src: GUESS (medium)
        Opaque_140e5c5c0_ent_val* ent_val = (Opaque_140e5c5c0_ent_val*)(cur_tbl + 5 + 4 * iter_idx);  // src: GUESS (medium)
        ((uint64_t*)&slot)[0] = (uint64_t)ent;
        ((uint64_t*)&slot)[1] = (uint64_t)ent_val;

        uint64_t h_c = (uint64_t)ent[3] * 0x1003FULL + (uint64_t)ent[2];
        uint64_t h_d = h_c * 0x1003FULL + (uint64_t)ent[1];
        uint64_t h_8 = h_d * 0x1003FULL + (uint64_t)ent[4] * 0x00FC5D1543EC5F01ULL + (uint64_t)ent[5] * 0x9B302C28162C613FULL + (uint64_t)ent[7] * 0xD7C3E496A311B1BFULL + (uint64_t)ent[6] * 0x5D02F409D62AEE81ULL;
        uint64_t hash = 0xAEB265043C16CB05ULL + h_8 + (uint64_t)ent[0];

        Struct_140e5c5c0_map_entries* map_entries = (Struct_140e5c5c0_map_entries*)container->stringMap;  // src: GUESS (medium)
        if (!map_entries)
            goto insert_new;

        {
            uint64_t bucket = map_entries->sizeMask & hash;  // src: GUESS (medium)
            int64_t idx = bucket;  // src: GUESS (medium)
            Struct_140e5c5c0_node* node = (Struct_140e5c5c0_node*)((uint64_t)map_entries + 0x10 + (bucket << 5));  // src: GUESS (medium)
            if (node->index == 0xFFFFFFFFFFFFFFFEULL || node->homeBucket != bucket)
                goto insert_new;
            while (node->homeBucket != bucket || node->key != *(uint64_t*)ent) {
                idx = node->index;
                if (idx == -1)
                    goto insert_new;
                node = (Struct_140e5c5c0_node*)((uint64_t)map_entries + 0x10 + ((uint64_t)idx << 5));
            }
            if (idx < 0)
                goto insert_new;

            uint64_t* dst = (uint64_t*)((uint64_t)map_entries + ((uint64_t)(idx + 1) << 5));  // src: GUESS (medium)
            *dst = *(uint64_t*)ent;
            GString_assign_fd1f0(dst + 1, ent_val);
            goto advance_iter;
        }

    insert_new:
        GHashSetBase_Add(&container->stringMap, &container->stringMap, &slot, hash);

    advance_iter: {
        Struct_140e5c5c0_cur_chunk* cur_chunk = chunk_ref->entries;  // src: GUESS (medium)
        uint64_t max_idx = cur_chunk->sizeMask;
        if (iter_idx <= (int64_t)max_idx) {
            ++iter_idx;
            if ((uint64_t)iter_idx <= max_idx) {
                uint64_t* scan = (uint64_t*)((uint8_t*)cur_chunk + 0x10 + ((uint64_t)iter_idx << 5));
                do {
                    if (*scan != 0xFFFFFFFFFFFFFFFEULL)
                        break;
                    ++iter_idx;
                    scan += 4;
                } while ((uint64_t)iter_idx <= max_idx);
            }
        }
    }
    }
}
