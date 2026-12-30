// name: VisitNodeTreeRecursive  // src: GUESS (confidence: medium) (recursive DFS over node children, visited bitmask, appends unseen nodes to work BSTArray; caller is )
// sub_1403cb8b0 -- recursive DFS collecting nodes into a work BSTArray exactly once: skips null / nodes whose id bit
// (node+0x6c) is already in the visited mask and whose predicate (sub_140390a50) holds; appends unseen nodes, sets the
// mask bit, then recurses into the node's children (+0x70 ptr, +0x80 count) while each call returns 1.
#include "types/BGSHeadPart.h"
#include "types/Struct_1403cb8b0.h"

namespace {
// Struct_1403cb8b0_workArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cb8b0_workArr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403cb8b0_workArr) == 0x20, "Struct_1403cb8b0_workArr layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int size, unsigned int elemSize);  // 140ce0a20
extern "C" bool BGSHeadPart_GetMustHeadPartBeUnique(int);  // 140390a50
struct AllocFunctor19b {
    void* vt;
    void* arr;
};
extern "C" int sub_1403cb8b0(long long* ctx /* src: GUESS (high) */, BGSHeadPart* node /* src: GUESS (high) */) {
    if (node == 0) return 1;
    unsigned id = node->type;  // src: GUESS (medium) node id
    unsigned bits = *(unsigned*)((Struct_1403cb8b0*)ctx)->usedTypesMask;  // src: GUESS (medium) visited mask
    char predicate = BGSHeadPart_GetMustHeadPartBeUnique(id);  // src: GUESS (medium) filter result
    // already visited and filter passes: nothing to do for this node
    if (((bits >> (id & 0x1f)) & 1) != 0 && predicate != 0) return 1;
    Struct_1403cb8b0_workArr* workArr = (Struct_1403cb8b0_workArr*)ctx[0];  // src: GUESS (medium) work array
    int foundIdx = -1;  // src: GUESS (medium) index of node in work array, -1 if absent
    unsigned count = workArr->count;  // src: GUESS (medium) element count
    if (count != 0) {
        unsigned scanIdx = 0;  // src: GUESS (high)
        do {
            if (foundIdx != -1) break;
            foundIdx = scanIdx;
            if (((char**)workArr->entries)[(unsigned long long)scanIdx] != (char*)node) foundIdx = -1;
            scanIdx = scanIdx + 1;
        } while (scanIdx < count);
    }
    if (foundIdx == -1) {
        // node not yet in the work array: grow it and append
        AllocFunctor19b allocFunctor;  // src: GUESS (medium) growth functor for the array
        allocFunctor.vt = vtbl_1417efb40;
        allocFunctor.arr = workArr;
        unsigned newIdx;  // src: GUESS (medium) slot returned by the allocator
        try {
            newIdx = BSTArrayBase_AddUninitialized(&workArr->count, &allocFunctor, workArr->capacity, 8);
        } catch (...) { throw; }
        if (newIdx != 0xffffffffu) ((char**)workArr->entries)[(unsigned long long)newIdx] = (char*)node;
    }
    *(unsigned*)((Struct_1403cb8b0*)ctx)->usedTypesMask = *(unsigned*)((Struct_1403cb8b0*)ctx)->usedTypesMask | (1u << (node->type & 0x1f));  // mark node visited
    long long childCtx[2];  // src: GUESS (medium) context copy passed to children
    childCtx[0] = ctx[0];
    childCtx[1] = ((Struct_1403cb8b0*)ctx)->usedTypesMask;
    if (node->extraParts.size != 0) {
        char** child = (char**)node->extraParts.data;  // src: GUESS (medium) child array begin
        char** childEnd = child + node->extraParts.size;  // src: GUESS (medium) child array end
        // recurse into children until one returns something other than 1
        while (child != childEnd && sub_1403cb8b0(childCtx, (BGSHeadPart*)(*child)) == 1) child = child + 1;
    }
    return 1;
}
