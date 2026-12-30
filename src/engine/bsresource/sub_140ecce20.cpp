// name: BTree::SplitNodeAndInsert  // src: GUESS (confidence: medium) (splits a full node at mid 0x32 slots, moves upper half into sibling, inserts key/child, called from )
// sub_140ecce20 -- B+tree: split/merge into the RIGHT sibling (p1) from p2 while inserting key p3/child p4 at slot p5 (parent entry p6[p7]); false if the sibling is full.
#include "btree_node_key12.h"
#include "types/Struct_140ecc0b0_parentEntries_el.h"

namespace {
// Struct_140ecce20_src_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecce20_src_h {
    unsigned char _pad_0[0x258];
    unsigned char children[0x8];  // 258  src: GUESS (medium)
};
}

namespace {
// Struct_140ecce20_unk260_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecce20_unk260_el {
    unsigned char child[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ecce20_src_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140ecce20_src_el {
    unsigned int keyFirst;                 // 00  src: GUESS (medium)
    unsigned int keyMiddle;                 // 04  src: GUESS (medium)
    unsigned int keyLast;                 // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ecce20_unk04_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecce20_unk04_el {
    unsigned int keyMiddle;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140ecce20_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecce20_unk08_el {
    unsigned int keyLast;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140ecce20_dst_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecce20_dst_el {
    unsigned int keyFirst;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140ecce20_dst_el) == 0xC, "Struct_140ecce20_dst_el layout");
}

namespace {
// Struct_140ecce20_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecce20_dst_2 {
    unsigned char _pad_0[0x4];
    unsigned char keyMiddle[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char keyLast[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ecce20_dst_2) == 0x10, "Struct_140ecce20_dst_2 layout");
}

namespace {
// Struct_140ecce20_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecce20_src {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecce20_src) == 0x400, "Struct_140ecce20_src layout");
}

// Opaque_140ecb460_auxNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb460_auxNode;

// Opaque_140ecce20_dstPrev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecce20_dstPrev;

// Opaque_140ecce20_srcMid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecce20_srcMid;

namespace {
// Struct_140ecce20_parentEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecce20_parentEntry {
    unsigned int keyFirst;                 // 00  src: GUESS (medium)
    unsigned int keyMiddle;                 // 04  src: GUESS (medium)
    unsigned int keyLast;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ecce20_parentEntry) == 0x10, "Struct_140ecce20_parentEntry layout");
}

namespace {
// Struct_140ecce20_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecce20_dst {
    unsigned char _pad_0[0x258];
    void* firstChild;                       // 258  src: GUESS (medium)
    unsigned char children[0x19C];        // 260  src: GUESS (medium)
    unsigned int count;                // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecce20_dst) == 0x400, "Struct_140ecce20_dst layout");
}
extern "C" bool sub_140ecce20(Struct_140ecce20_dst* dst /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, Opaque_140ecb460_auxNode* child /* src: GUESS (medium) */, unsigned slot /* src: GUESS (medium) */, char* parentEntries /* src: GUESS (medium) */, unsigned parentIdx /* src: GUESS (medium) */) {
    unsigned count = dst->count;  // src: GUESS (medium)
    if (count < 0x32) {
        unsigned mid = (count + 0x32) >> 1;  // src: GUESS (medium)
        unsigned midNext = mid + 1;  // src: GUESS (medium)
        int negMid = -(int)mid;  // src: GUESS (medium)
        unsigned moved = negMid + 0x32;  // src: GUESS (medium)
        unsigned long long idx = moved;  // src: GUESS (medium)
        // open a gap at idx by shifting existing entries up
        if (moved != 0 && count != 0) {
            crt_memmove_s_0c1d0(&((Struct_140ecce20_dst_el*)dst)[idx].keyFirst, count * 0xc, dst, count * 0xc);
            crt_memmove_s_0c1d0((char*)&((Struct_140ecce20_unk260_el*)(&dst->children))[idx], count * 8, &dst->children, count * 8);
        }
        ((void**)(&dst->firstChild))[idx] = dst->firstChild;
        // parent separator entry for this node
        Struct_140ecce20_parentEntry* parentEntry = (Struct_140ecce20_parentEntry*)&((Struct_140ecc0b0_parentEntries_el*)parentEntries)[(unsigned long long)parentIdx];  // src: GUESS (medium)
        Opaque_140ecce20_dstPrev* dstPrev = (Opaque_140ecce20_dstPrev*)(&((Struct_140ecce20_dst_el*)dst)[idx - 1].keyFirst);  // src: GUESS (medium)
        cp12((char*)dstPrev, (char*)parentEntry);
        idx = slot;
        if (midNext <= slot) {
            if (midNext == slot) {
                parentEntry->keyFirst = key[0];
                parentEntry->keyMiddle = key[1];
                parentEntry->keyLast = key[2];
                // copy the upper half of src into the new node
                BSResource_BPlusTree_CopyEntries(dst, 0, src, midNext, negMid + 0x31);
                dst->firstChild = child;
            } else {
                unsigned rel = slot - midNext;  // src: GUESS (medium)
                idx = rel - 1;
                crt_memcpy_s_0c240(parentEntry, 0xc, (char*)&((Struct_140ecce20_src_el*)src)[(unsigned long long)midNext], 0xc);
                dst->firstChild = ((void**)((Struct_140ecce20_src_h*)src)->children)[(unsigned long long)(mid + 2)];
                BSResource_BPlusTree_CopyEntries(dst, 0, src, mid + 2, rel - 1);
                ((Struct_140ecce20_dst_el*)dst)[idx].keyFirst = key[0];
                *(unsigned*)&((Struct_140ecce20_unk04_el*)(((Struct_140ecce20_dst_2*)dst)->keyMiddle))[idx].keyMiddle = key[1];
                *(unsigned*)&((Struct_140ecce20_unk08_el*)(((Struct_140ecce20_dst_2*)dst)->keyLast))[idx].keyLast = key[2];
                ((void**)(&dst->firstChild))[(unsigned long long)rel] = child;
                BSResource_BPlusTree_CopyEntries(dst, rel, src, slot, 0x32 - slot);
            }
            goto done;
        }
        BSResource_BPlusTree_CopyEntries(dst, 0, src, midNext, negMid + 0x31);
        dst->firstChild = ((void**)((Struct_140ecce20_src_h*)src)->children)[(unsigned long long)midNext];
        {
            Opaque_140ecce20_srcMid* srcMid = (Opaque_140ecce20_srcMid*)&((Struct_140ecce20_src_el*)src)[(unsigned long long)mid];  // src: GUESS (medium)
            cp12((char*)parentEntry, (char*)srcMid);
        }
        BSResource_BPlusTree_ShiftEntriesUp(src, idx, mid);
        *(unsigned*)&((Struct_140ecce20_src_el*)src)[idx].keyFirst = key[0];
        *(unsigned*)&((Struct_140ecce20_src_el*)src)[idx].keyMiddle = key[1];
        *(unsigned*)&((Struct_140ecce20_src_el*)src)[idx].keyLast = key[2];
        ((void**)((Struct_140ecce20_src_h*)src)->children)[(unsigned long long)(slot + 1)] = child;
    done:
        ((Struct_140ecce20_src*)src)->keyCount = midNext;
        dst->count = count + moved;
        return true;
    }
    return false;
}
