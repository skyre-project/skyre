// name: BTree::SplitNode  // src: GUESS (confidence: medium) (splits a 64-slot node at idx via memcpy/memmove, writes separator key to out_key, called from BTree:)
// sub_140ecbc60 -- split a 64-slot node at `idx` into two halves (memcpy_s / memmove_s style), reporting the new separator key in *out
#include "types/Struct_140eca980.h"

namespace {
// Struct_140ecbc60_tail_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecbc60_tail_src {
    unsigned char _pad_0[0x8];
    unsigned char nextSlot[0x8];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ecbc60_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecbc60_dst {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecbc60_dst) == 0x400, "Struct_140ecbc60_dst layout");
}

namespace {
// Struct_140ecbc60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecbc60_node {
    unsigned char _pad_0[0x1F0];
    void* unk1F0;                       // 1F0
    void* unk1F8;                       // 1F8
    unsigned char _pad_200[0x1FC];
    unsigned int unk3FC;  // 3FC
};
static_assert(sizeof(Struct_140ecbc60_node) == 0x400, "Struct_140ecbc60_node layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2
extern "C" void sub_140ecbc60(Struct_140ecbc60_dst* dst /* src: GUESS (medium) */, Struct_140eca980* node /* src: GUESS (medium) */, void** key /* src: GUESS (medium) */, unsigned split_idx /* src: GUESS (medium) */, unsigned* out_key /* src: GUESS (medium) */) {
    unsigned* child;  // src: GUESS (low)
    if (split_idx < 0x3f) {
        // split point lies in the left half: copy the upper 0x1f8 bytes of the node into dst
        crt_memcpy_s_0c240(dst, 0x1f8, &node->upperEntries, 0x1f8);
        if (0x3f - split_idx != 0) {
            unsigned long long tail_bytes = (0x3f - split_idx) * 8;  // src: GUESS (medium)
            char* tail_src = (char*)&((long long*)node)[(unsigned long long)split_idx];  // src: GUESS (medium)
            if (tail_bytes != 0) {
                if ((char*)&((Struct_140ecbc60_tail_src*)tail_src)->nextSlot[0] == 0 || tail_src == 0) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                } else {
                    crt_memmove((char*)&((Struct_140ecbc60_tail_src*)tail_src)->nextSlot[0], tail_src, tail_bytes);
                }
            }
        }
        ((long long*)node)[(unsigned long long)split_idx] = (long long)*key;
        node->unk3FC = 0x80000040;
        dst->entryCount = 0x8000003f;
        child = (unsigned int*)node->upperEntries;
    } else {
        // split point lies in the right half: the new key goes into dst instead
        unsigned right_count = split_idx - 0x3f;  // src: GUESS (medium)
        if (right_count != 0) crt_memcpy_s_0c240(dst, right_count * 8, &node->upperEntries, right_count * 8);
        ((long long*)dst)[(unsigned long long)right_count] = (long long)*key;
        if (0x3f - right_count != 0) {
            int move_bytes = (0x3f - right_count) * 8;  // src: GUESS (medium)
            crt_memcpy_s_0c240(&((long long*)dst)[(unsigned long long)(split_idx - 0x3e)], move_bytes, &((long long*)node)[(unsigned long long)split_idx], move_bytes);
        }
        node->unk3FC = 0x8000003f;
        dst->entryCount = 0x80000040;
        child = (unsigned int*)node->unk1F0;
    }
    // report the separator key taken from the child node's first 8 bytes
    out_key[2] = child[2];
    unsigned long long key_bits = *(unsigned long long*)child;  // src: GUESS (low)
    out_key[0] = key_bits;
    out_key[1] = key_bits >> 32;
}
