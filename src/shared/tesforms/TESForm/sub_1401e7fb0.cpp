// name: BSTHashMap_RemoveKey  // src: GUESS (confidence: medium) (unlinks a key's node from a bucket chain, writes its value to outValue, returns found flag)
// remove key from hash map (bucket array at +0x28, stride 0x18, sentinel at +0x18); out = value
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1401e7fb0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7fb0_node {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1401e7fb0_node) == 0x18, "Struct_1401e7fb0_node layout");
}

namespace {
// Struct_1401e7fb0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e7fb0_prev {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401e7fb0_prev) == 0x18, "Struct_1401e7fb0_prev layout");
}

namespace {
// Struct_1401e7fb0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e7fb0_next {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1401e7fb0_next) == 0x18, "Struct_1401e7fb0_next layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" unsigned long long sub_1401e7fb0(clib::BSTScatterTable* map /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */) {
    unsigned hash[2];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(hash, *key);
    unsigned char found = 0;  // src: GUESS (high)
    char* buckets = (char*)map->entries;  // src: GUESS (medium)
    if (buckets != 0) {
        unsigned long long bucketIdx = map->capacity - 1U & hash[0];  // src: GUESS (medium)
        if (((Struct_Holder_cap_el*)buckets)[bucketIdx].unk10 != 0) {
            int* cur = (int*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];  // src: GUESS (medium)
            Struct_1401e7fb0_prev* prev = 0;  // src: GUESS (medium)
            Struct_1401e7fb0_node* node;  // src: GUESS (medium)
            do {
                node = (Struct_1401e7fb0_node*)cur;
                if (*(int*)node == *key) {
                    // key matched: copy value out, then unlink the node from its chain
                    *outValue = node->unk08;
                    Struct_1401e7fb0_next* next = (Struct_1401e7fb0_next*)*(long long**)&node->unk10;  // src: GUESS (medium)
                    found = 1;
                    if ((long long*)next == (long long*)map->sentinel) {
                        // successor is the sentinel: just splice around this node
                        if (prev != 0) prev->unk10 = map->sentinel;
                        ((int*)node)[4] = 0;
                        ((int*)node)[5] = 0;
                    } else {
                        ((int*)node)[4] = 0;
                        ((int*)node)[5] = 0;
                        if (next == 0) {
                            // no successor to pull in: zero the node and raise the CRT invalid-parameter path
                            ((int*)node)[0] = 0;
                            ((int*)node)[1] = 0;
                            ((int*)node)[2] = 0;
                            ((int*)node)[3] = 0;
                            ((int*)node)[4] = 0;
                            ((int*)node)[5] = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            // move the successor's payload into this node so the chain stays linked
                            long long tmp = next->unk08;  // src: GUESS (low)
                            *(long long*)node = next->unk00;
                            node->unk08 = tmp;
                            *(long long*)&node->unk10 = next->unk10;
                        }
                        next->unk10 = 0;
                    }
                    *(int*)&map->free += 1;
                    return found;
                }
                cur = (int*)node->unk10;
                prev = (Struct_1401e7fb0_prev*)node;
            } while ((int*)node->unk10 != (int*)map->sentinel);
        }
    }
    return found;
}
