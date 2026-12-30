// name: BSTScatterTableBase<unsigned char,BSFixedString>::Rehash  // src: GUESS (confidence: medium) (doubles the slots of the byte-to-name table and reinserts every entry; LE map lists this instance)
#include "types/Struct_141220250.h"
#include <cstddef>

namespace {
// Struct_1412205b0_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412205b0_newBuckets {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412205b0_newBuckets) == 0x18, "Struct_1412205b0_newBuckets layout");
}

namespace {
// Struct_1412205b0_oldBuckets: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412205b0_oldBuckets {
    unsigned char _pad_0[0x8];
    long long mappedName;                    // 08  src: GUESS (medium)
    long long retval;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412205b0_oldBuckets) == 0x18, "Struct_1412205b0_oldBuckets layout");
}

namespace {
// Struct_1412205b0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412205b0_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412205b0_it) == 0x18, "Struct_1412205b0_it layout");
}

namespace {
// Struct_1412205b0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412205b0_prev {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412205b0_prev) == 0x18, "Struct_1412205b0_prev layout");
}

namespace {
// Struct_1412205b0_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412205b0_probe {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412205b0_probe) == 0x18, "Struct_1412205b0_probe layout");
}

namespace {
// Struct_1412205b0_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412205b0_freeSlot {
    long long key;                    // 00  src: GUESS (medium)
    long long mappedName;                    // 08  src: GUESS (medium)
    void* retval;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412205b0_freeSlot) == 0x18, "Struct_1412205b0_freeSlot layout");
}

namespace {
// Struct_1412205b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412205b0_node {
    long long key;                    // 00  src: GUESS (medium)
    long long mappedName;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412205b0_node) == 0x18, "Struct_1412205b0_node layout");
}
extern "C" long long BSCRC32_GenerateCRC_e2510(int* out, void* node, int flag);  // 140ce2510
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" long long sub_1412205b0(Struct_141220250* self /* src: GUESS (high) */) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (medium)
    Struct_1412205b0_oldBuckets* oldBuckets = (Struct_1412205b0_oldBuckets*)*(char**)&self->entries;  // src: GUESS (medium)
    long long retval = (unsigned)(2 * oldCapacity);  // src: GUESS (low)
    if (!oldCapacity)
        retval = 0x20;
    self->capacity = retval;
    Struct_1412205b0_newBuckets* newBuckets = (Struct_1412205b0_newBuckets*)&self->unk18;  // src: GUESS (medium) inline bucket storage
    self->freeCount = retval;
    *(char**)&self->entries = (char*)newBuckets;
    self->freeIndex = retval;
    if ((unsigned)retval) {
        unsigned count = retval;  // src: GUESS (medium)
        char* cursor = (char*)&newBuckets->next;  // src: GUESS (medium)
        do {
            *(long long*)cursor = 0;
            cursor += 0x18;
        } while (--count);
    }
    if (oldBuckets && oldCapacity) {
        do {
            --oldCapacity;
            if (oldBuckets->retval) {
                int hash;  // src: GUESS (medium)
                retval = BSCRC32_GenerateCRC_e2510(&hash, oldBuckets, 1);  // src: GUESS (low)
                char* buckets = (char*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    Struct_1412205b0_node* node = (Struct_1412205b0_node*)(buckets + 0x18LL * ((unsigned)hash & (unsigned)mask));  // src: GUESS (medium)
                    if (node->next) {
                        unsigned freeCount = self->freeCount;  // src: GUESS (low)
                        Struct_1412205b0_freeSlot* freeSlot = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned idx = self->freeIndex;  // src: GUESS (low)
                            Struct_1412205b0_probe* probe;  // src: GUESS (low)
                            do {
                                idx = (unsigned)mask & (idx - 1);
                                self->freeIndex = idx;
                                probe = (Struct_1412205b0_probe*)(buckets + 0x18LL * idx);
                                if (probe->next)
                                    probe = (Struct_1412205b0_probe*)freeSlot;
                                freeSlot = (Struct_1412205b0_freeSlot*)probe;
                            } while (!probe);
                            self->freeCount = freeCount - 1;
                        }
                        int hash2;  // src: GUESS (medium)
                        BSCRC32_GenerateCRC_e2510(&hash2, node, 1);
                        Struct_1412205b0_prev* prev = (Struct_1412205b0_prev*)(buckets + 0x18LL * ((unsigned)hash2 & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                        if ((char*)node == (char*)prev) {
                            if (freeSlot) {
                                freeSlot->key = *(long long*)oldBuckets;
                                freeSlot->mappedName = oldBuckets->mappedName;
                                *(long long*)&freeSlot->retval = oldBuckets->retval;
                                retval = node->next;
                                *(long long*)&freeSlot->retval = retval;
                                node->next = (long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                retval = node->next;
                                node->next = 0;
                            }
                        } else {
                            for (Struct_1412205b0_it* it = (Struct_1412205b0_it*)prev->freeSlot; (char*)it != (char*)node; it = (Struct_1412205b0_it*)it->next)  // src: GUESS (medium)
                                prev = (Struct_1412205b0_prev*)it;
                            if (freeSlot) {
                                freeSlot->key = node->key;
                                freeSlot->mappedName = node->mappedName;
                                *(long long*)&freeSlot->retval = node->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->freeSlot = (char*)freeSlot;
                            node->key = *(long long*)oldBuckets;
                            node->mappedName = oldBuckets->mappedName;
                            node->next = oldBuckets->retval;
                            retval = self->sentinel;
                            node->next = retval;
                        }
                    } else {
                        node->key = *(long long*)oldBuckets;
                        node->mappedName = oldBuckets->mappedName;
                        node->next = oldBuckets->retval;
                        retval = self->sentinel;
                        node->next = retval;
                        --self->freeCount;
                    }
                }
            }
            ++oldBuckets;
        } while (oldCapacity);
    }
    return retval;  // src: GUESS (low)
}
