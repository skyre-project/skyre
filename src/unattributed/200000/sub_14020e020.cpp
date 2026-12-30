// name: TreeManager::Clear  // src: GUESS (confidence: low) (iterative bottom-up node freeing via path stack, then resets tree to single root node)

namespace {
// Struct_14020e020_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_14020e020_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long root;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_14020e020_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14020e020_slot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_14020e020_parentSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14020e020_parentSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_14020e020_path_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e020_path_el {
    unsigned long long node;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14020e020_path_el) == 0x10, "Struct_14020e020_path_el layout");
}

namespace {
// Struct_14020e020_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e020_parent {
    unsigned char _pad_0[0x1F0];
    unsigned long long firstChild;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F8[0x204];
    int countAndLeafFlag;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e020_parent) == 0x400, "Struct_14020e020_parent layout");
}

namespace {
// Struct_14020e020_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e020_node {
    unsigned char _pad_0[0x8];
    unsigned char keys[0x3F4];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int countAndLeafFlag;                // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e020_node) == 0x400, "Struct_14020e020_node layout");
}

namespace {
// Struct_14020e020_curNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e020_curNode {
    unsigned char _pad_0[0x3FC];
    int countAndLeafFlag;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e020_curNode) == 0x400, "Struct_14020e020_curNode layout");
}

namespace {
// Struct_14020e020_childEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e020_childEntry {
    unsigned char _pad_0[0x1F0];
    unsigned long long child;  // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e020_childEntry) == 0x1F8, "Struct_14020e020_childEntry layout");
}

namespace {
// Struct_14020e020_rootNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e020_rootNode {
    unsigned char _pad_0[0x3FC];
    unsigned int countAndLeafFlag;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e020_rootNode) == 0x400, "Struct_14020e020_rootNode layout");
}

namespace {
// Struct_14020e020_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e020_path {
    unsigned long long node;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x40];
    unsigned int depth;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14020e020_path) == 0x58, "Struct_14020e020_path layout");
}

// Opaque_14020e020_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020e020_ctx;
typedef unsigned long long u64;
typedef unsigned int u32;

extern "C" void sub_14020dfb0(char* self, void* a2);
extern "C" float BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSResource_FreeBuffer(void*, void* p);  // 140ed7780

namespace {
// Struct_14020e020_path_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020e020_path_a {
    unsigned char _pad_0[0x8];
    unsigned long long unk08[1];  // 08
    unsigned char _pad_10[0x30];
    unsigned int childIndices[1];  // 40  src: GUESS (medium)
};
}

// Tree teardown: walks the depth-limited path stack in `path` freeing every node bottom-up, then resets the tree to a single empty root.
extern "C" u64 sub_14020e020(u64* tree /* src: GUESS (medium) */, Struct_14020e020_path* path /* src: GUESS (medium) */, Opaque_14020e020_ctx* ctx /* src: GUESS (low) */) {
    if (*((u32*)tree + 7) > 1u) {
        u64 root = ((Struct_14020e020_a0*)tree)->root;  // src: GUESS (medium)
        u32 pathLevel = 0;  // src: GUESS (medium)
        if ((u64)path->node != root) {
            path->node = root;
            path->unk08 = ((Struct_14020e020_a0*)tree)->unk10;
        }
        u32 depth;  // src: GUESS (medium)
        do {
            depth = pathLevel;
            u64 parent = ((Struct_14020e020_path_el*)path)[pathLevel].node;  // src: GUESS (medium)
            bool negative = ((Struct_14020e020_parent*)parent)->countAndLeafFlag < 0;  // src: GUESS (medium)
            *(u32*)&((Struct_14020e020_path_a*)path)->childIndices[pathLevel] = 0;
            if (negative) parent = 0;
            ++pathLevel;
            if (parent) {
                u64 child = ((Struct_14020e020_parent*)parent)->firstChild;  // src: GUESS (medium)
                if (((Struct_14020e020_path_el*)path)[pathLevel].unk08 != child) {
                    ((Struct_14020e020_path_el*)path)[pathLevel].node = child;
                    ((Struct_14020e020_path_el*)path)[pathLevel].unk08 = ((Struct_14020e020_parent*)parent)->firstChild;
                }
            }
        } while (pathLevel < *((u32*)tree + 7));
    LABEL_10: {
        u64* slot = &((Struct_14020e020_path_el*)path)[depth].node;  // src: GUESS (medium)
        u64 node = *slot;
        u32 count = ((Struct_14020e020_node*)node)->countAndLeafFlag & 0x7FFFFFFF;  // src: GUESS (medium)
        if (count > 0u) {
            char* cursor = (char*)((Struct_14020e020_node*)node)->keys;  // src: GUESS (medium)
            u64 remaining = count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(cursor);
                cursor += 0x10;
                --remaining;
            } while (remaining);
        }
        ((Struct_14020e020_node*)node)->countAndLeafFlag = 0x80000000;
        BSResource_FreeBuffer((void*)tree[0], (void*)*slot);
        ((Struct_14020e020_slot*)slot)->unk08 = 0;
        slot[0] = 0;
        while (1) {
            --depth;
            u64* parentSlot = &((Struct_14020e020_path_el*)path)[depth].node;  // src: GUESS (medium)
            u64 slotIdx = depth;  // src: GUESS (low)
            u32 nextIdx = *(u32*)&((Struct_14020e020_path_a*)path)->childIndices[depth] + 1;  // src: GUESS (medium)
            u64 curNode = *parentSlot;  // src: GUESS (medium)
            int parentCount = ((Struct_14020e020_curNode*)curNode)->countAndLeafFlag;  // src: GUESS (medium)
            if (nextIdx <= (u32)parentCount) {
                if (parentCount < 0) curNode = 0;
                do {
                    *(u32*)&((Struct_14020e020_path_a*)path)->childIndices[slotIdx] = nextIdx;
                    ++depth;
                    u64 pathOff = 2ull * depth;  // src: GUESS (low)
                    slotIdx = depth;
                    u64 childEntry = curNode + 8ull * nextIdx;  // src: GUESS (medium)
                    curNode = ((Struct_14020e020_childEntry*)childEntry)->child;
                    ((u64*)path)[pathOff] = curNode;
                    *(u64*)&((Struct_14020e020_path_a*)path)->unk08[pathOff] = ((Struct_14020e020_childEntry*)childEntry)->child;
                    nextIdx = 0;
                    if (((Struct_14020e020_curNode*)curNode)->countAndLeafFlag < 0) curNode = 0;
                } while (curNode);
                goto LABEL_10;
            }
            if (!depth) break;
            ((Struct_14020e020_curNode*)curNode)->countAndLeafFlag = 0;
            BSResource_FreeBuffer((void*)tree[0], (void*)*parentSlot);
            ((Struct_14020e020_parentSlot*)parentSlot)->unk08 = 0;
            parentSlot[0] = 0;
        }
    }
        u32 resetIdx = 1;  // src: GUESS (low)
        do {
            u64 resetOff = 2ull * resetIdx;  // src: GUESS (low)
            u64 resetIdxPrev = resetIdx++;  // src: GUESS (low)
            *(u64*)&((Struct_14020e020_path_a*)path)->unk08[resetOff] = 0;
            *(u32*)&((Struct_14020e020_path_a*)path)->childIndices[resetIdxPrev] = 0;
        } while (resetIdx < *((u32*)tree + 7));
    } else {
        sub_14020dfb0((char*)((Struct_14020e020_a0*)tree)->root, ctx);
    }
    u64 rootNode = ((Struct_14020e020_a0*)tree)->root;  // src: GUESS (medium)
    ((Struct_14020e020_rootNode*)rootNode)->countAndLeafFlag = 0x80000000;
    path->depth = 1;
    *((u32*)tree + 7) = 1;
    *((u32*)tree + 6) = 0;
    return rootNode;  // src: GUESS (low)
}
