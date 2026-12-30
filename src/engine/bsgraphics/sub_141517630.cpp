// name: BSTreeNode_TraverseVisit  // src: GUESS (confidence: low) (recurses over child array at +0x118 and dispatches a visitor vfunc per node)
// sub_141517630: recursively traverses a node tree and dispatches a visitor callback

namespace {
// Struct_141517630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517630_self {
    unsigned char _pad_0[0x120];
    void* unk120;                       // 120
    void* visitor;                       // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_141517630_self) == 0x130, "Struct_141517630_self layout");
}

// Opaque_141517630_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141517630_extra;

// Opaque_141517630_gate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141517630_gate;

namespace {
// Struct_141517630_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517630_ctx {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141517630_ctx) == 0x20, "Struct_141517630_ctx layout");
}

namespace {
// Struct_141517630_treeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517630_treeNode {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141517630_treeNode) == 0x128, "Struct_141517630_treeNode layout");
}
extern "C" unsigned sub_141517630(Struct_141517630_self* self /* src: GUESS (medium) */, Struct_141517630_ctx* ctx /* src: GUESS (low) */) {
    unsigned visitResult = 0;  // src: GUESS (medium)
    if (!self) {
        return 0;
    }

    Opaque_141517630_gate* gate = (Opaque_141517630_gate*)(*(void* (**)(void*))(*(char**)self + 0x38))(self);  // src: GUESS (low)
    if (gate) {
        void* visitor = self->visitor;  // src: GUESS (low)
        if (visitor) {
            Opaque_141517630_extra* extra = (Opaque_141517630_extra*)self->unk120;  // src: GUESS (low)
            (*(void (**)(void*, void*, void*, void*, void*, void*, void*))(*(char**)visitor + 0x1D8))(
                visitor, ctx->unk00, ctx->unk08, ctx->unk10, ctx->unk18, self, extra);
        }
    }

    Struct_141517630_treeNode* treeNode = (Struct_141517630_treeNode*)(*(char* (**)(void*))(*(char**)self + 0x18))(self);  // src: GUESS (low)
    if (!treeNode) {
        return 0;
    }

    unsigned index = 0;  // src: GUESS (medium)
    unsigned childCount = treeNode->childCount;  // src: GUESS (medium)
    if (!childCount) {
        return 0;
    }

    unsigned long long byteOffset = 0;  // src: GUESS (medium)
    do {
        if (visitResult == 1) {
            break;
        }
        char* childArray = (char*)treeNode->childArray;  // src: GUESS (medium)
        visitResult = sub_141517630((Struct_141517630_self*)(*(void**)(childArray + byteOffset)), ctx);  // src: GUESS (low)
        ++index;
        byteOffset += 8;
    } while (index < childCount);

    return visitResult;  // src: GUESS (low)
}
