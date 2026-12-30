// name: VisitNodeTree  // src: GUESS (confidence: medium) (recursive walk over child array at +0x118 with count at +0x122, calls visitor on each node)
// Recursive walk over a node's child array (+0x118, count at +0x122); returns status code.

namespace {
// Struct_1410aaf10_visitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410aaf10_visitor {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_1410aaf10_visitor) == 0x30, "Struct_1410aaf10_visitor layout");
}

namespace {
// Struct_1410aaf10_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410aaf10_child {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1410aaf10_child) == 0x128, "Struct_1410aaf10_child layout");
}
extern "C" long long sub_1410abd30(void* visitor /* src: GUESS (medium) */, void* node /* src: GUESS (medium) */);
extern "C" unsigned int sub_1410aaf10(void* node /* src: GUESS (medium) */, Struct_1410aaf10_visitor* visitor /* src: GUESS (medium) */);

extern "C" unsigned int sub_1410aaf10(void* node /* src: GUESS (medium) */, Struct_1410aaf10_visitor* visitor /* src: GUESS (medium) */) {
    unsigned int childIndex = 0;  // src: GUESS (medium)
    if (!node)
        return 0;
    unsigned int status = sub_1410abd30(visitor, node);  // src: GUESS (low)
    if (status != 2) {
        Struct_1410aaf10_child* child = (Struct_1410aaf10_child*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (medium)
        if (child) {
            unsigned int childCount = child->childCount;  // src: GUESS (medium)
            if (childCount) {
                unsigned int childStatus;  // src: GUESS (medium)
                size_t childOffset = 0;  // src: GUESS (medium)
                while (status != 1) {
                    childStatus = sub_1410aaf10(*(void**)((char*)child->children + childOffset), visitor);  // src: GUESS (low)
                    ++childIndex;
                    childOffset += 8;
                    status = childStatus;
                    if (childIndex >= childCount)
                        return childStatus;  // src: GUESS (low)
                }
            }
            return status;  // src: GUESS (low)
        }
        return status;  // src: GUESS (low)
    }
    return 0;
}
