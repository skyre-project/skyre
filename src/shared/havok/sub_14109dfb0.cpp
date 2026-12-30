// name: BSVisit::TraverseScenegraphObjects  // src: GUESS (confidence: medium) (recursive child-array walk at +0x118/+0x122 with visitor status codes 1 stops, 2 skips)
// sub_14109dfb0: cloned from sub_1410aaf10 (same instruction shape; address references re-pointed by shapeclone.py)
// Recursive walk over a node's child array (+0x118, count at +0x122); returns status code.

namespace {
// Struct_14109dfb0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109dfb0_ctx {
    void* unk00;                        // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14109dfb0_ctx) == 0x10, "Struct_14109dfb0_ctx layout");
}

namespace {
// Struct_14109dfb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14109dfb0_owner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14109dfb0_owner) == 0x128, "Struct_14109dfb0_owner layout");
}
extern "C" long long sub_14109e250(void* visitor /* src: GUESS (medium) */, void* node /* src: GUESS (medium) */);
extern "C" unsigned int sub_14109dfb0(void* node /* src: GUESS (medium) */, Struct_14109dfb0_ctx* ctx /* src: GUESS (medium) */);

extern "C" unsigned int sub_14109dfb0(void* node /* src: GUESS (medium) */, Struct_14109dfb0_ctx* ctx /* src: GUESS (medium) */) {
    unsigned int visitedCount = 0;  // src: GUESS (medium)
    if (!node)
        return 0;
    unsigned int status = sub_14109e250(ctx, node);  // src: GUESS (medium)
    // status 2 means skip this node's children
    if (status != 2) {
        Struct_14109dfb0_owner* owner = (Struct_14109dfb0_owner*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low)
        if (owner) {
            unsigned int childCount = owner->childCount;  // src: GUESS (medium)
            if (childCount) {
                unsigned int child_status;  // src: GUESS (medium)
                size_t childOffset = 0;  // src: GUESS (high) byte offset into the child pointer array (8 bytes per entry)
                // status 1 means stop walking siblings
                while (status != 1) {
                    child_status = sub_14109dfb0(*(void**)((char*)owner->children + childOffset), ctx);  // src: GUESS (low)
                    ++visitedCount;
                    childOffset += 8;
                    status = child_status;
                    if (visitedCount >= childCount)
                        return child_status;  // src: GUESS (low)
                }
            }
            return status;  // src: GUESS (low)
        }
        return status;  // src: GUESS (low)
    }
    return 0;
}
