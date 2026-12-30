// name: BSVisit::TraverseScenegraphObjects  // src: GUESS (confidence: medium) (recursive walk of child array at node+0x118/+0x122, visitor callback, early-out when result equals 1)
#include "types/BSTriShape.h"
struct BSTriShape;

// Opaque_14021e7a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021e7a0_ctx;

namespace {
// Struct_14021e7a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021e7a0_node {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14021e7a0_node) == 0x128, "Struct_14021e7a0_node layout");
}
typedef long long (*VFq)(void*);
extern "C" unsigned int DoAdjustSkinComplexion_call(void*, BSTriShape*);  // 14021edf0
extern "C" unsigned long long sub_14021e7a0(long long* obj /* src: GUESS (medium) */, Opaque_14021e7a0_ctx* ctx /* src: GUESS (low) */) {
    unsigned long long ret = 0;  // src: GUESS (medium) (returned value of the recursion)
    if (obj == 0) return 0;
    BSTriShape* leafResult = (BSTriShape*)(((VFq)((long long*)*obj)[7])(obj));  // src: GUESS (low) (vtable slot 7 result)
    if (leafResult != nullptr) return DoAdjustSkinComplexion_call(ctx, leafResult);
    Struct_14021e7a0_node* node = (Struct_14021e7a0_node*)((VFq)((long long*)*obj)[3])(obj);  // src: GUESS (medium) (vtable slot 3 returns child node)
    if (node == 0) return 0;
    unsigned short childCount = node->childCount;  // src: GUESS (medium) (count at +0x122)
    unsigned long long lastResult = ret, childOffset = ret, idx = ret;  // src: GUESS (medium) (loop state)
    if (childCount != 0) {
        unsigned nextIdx;  // src: GUESS (medium) (next loop index)
        do {
            if ((int)lastResult == 1) return lastResult;  // early out when child reports 1
            ret = sub_14021e7a0(*(long long**)(childOffset + node->children), ctx);  // src: GUESS (low)
            nextIdx = (int)idx + 1;
            lastResult = ret & 0xffffffff;
            childOffset = childOffset + 8;
            idx = nextIdx;
        } while (nextIdx < childCount);
    }
    return ret;  // src: GUESS (low)
}
