// name: TES::SumChildWeights  // src: GUESS (confidence: low) (tesforms/TES path; recursive sum of child weights)
#include <intrin.h>
// Recursive sum of child-node weights (word at +0x158) over an array at +0x118 with refcount guards.
#include <windows.h>

namespace {
// Struct_1401a42b0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a42b0_node {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401a42b0_node) == 0x128, "Struct_1401a42b0_node layout");
}

namespace {
// Struct_1401a42b0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401a42b0_child {
    unsigned char _pad_0[0x158];
    unsigned short triangleCount;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a42b0_child) == 0x15A, "Struct_1401a42b0_child layout");
}

// Opaque_1401a42b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a42b0_ctx;

namespace {
struct Obj {
    void** vt;
    volatile long rc;
};
struct ChildRef {
    Obj* p;
    ~ChildRef() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((void (*)(void*))p->vt[1])(p);
    }
};
}

extern "C" unsigned int sub_1401a42b0(Opaque_1401a42b0_ctx* ctx /* src: GUESS (low) */, void* node /* src: GUESS (medium) */, bool includeFlagged /* src: GUESS (low) */) {
    unsigned int total = 0;  // src: GUESS (medium) (accumulated child weight)
    if (!node)
        return 0;
    for (unsigned int i = 0; i < ((Struct_1401a42b0_node*)node)->childCount; ++i) {  // src: GUESS (high) (loop index over child count)
        Obj* child = ((Obj**)((Struct_1401a42b0_node*)node)->children)[i];  // src: GUESS (medium)
        if (child) {
            _InterlockedIncrement(&child->rc);
            ChildRef guard{child};  // src: GUESS (medium) (keeps refcount balanced on exit)
            if (((bool (*)(void*))child->vt[3])(child)) {
                total += sub_1401a42b0(ctx, child, includeFlagged);
            } else if (((bool (*)(void*))child->vt[9])(child) &&
                       (includeFlagged || !(((unsigned char*)child)[0xf4] & 1))) {
                total += ((Struct_1401a42b0_child*)child)->triangleCount;
            }
        }
    }
    return total;
}
