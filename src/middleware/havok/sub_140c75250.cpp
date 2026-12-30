// name: hkpJacobianSchema_TopoSortVisit  // src: GUESS (confidence: low) (recursive depth-first visit used by sub_140c72c70: marks node -2 while on the stack, follows the edge list from sub_140c74d10, assigns the post-order index k and returns k + 1)
// order->data[i]: -1 = unvisited, -2 = on the stack, else the assigned index. The current path is kept in the
// hkArray<int> `stack`; a back edge (child already -2) writes the child one past the top without growing the size.
#include "global_names.h"  // global names

namespace {
// Struct_140c75250_graph: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c75250_graph {
    unsigned char _pad_0[0x4];
    int next;  // 04  src: GUESS (medium)
};
}

namespace {
struct ArrData {
    int* data;
    int size;
    int capFlags;
};
}  // namespace

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkSerializeMultiMap_getFirstIndex_74d10(void* graph, int node);  // 140c74d10

struct Opaque_140c75250_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c75250(int node, int** order, char** graph, int k, ArrData* stack, Opaque_140c75250_a6* patches /* src: GUESS (low) */) {
    long long idx = node;
    if ((*order)[idx] != -1)
        return k;
    (*order)[idx] = -2;

    if (stack->size == (stack->capFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, stack, 4);
    stack->data[stack->size] = node;
    ++stack->size;

    for (int e = hkSerializeMultiMap_getFirstIndex_74d10(graph, node); e != -1;) {
        long long off = (long long)e * 8;
        long long child = *(int*)(*graph + off);
        int st = (*order)[child];
        if (st == -2) {
            if (stack->size == (stack->capFlags & 0x3fffffff))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, stack, 4);
            stack->data[stack->size] = child;
        } else if (st == -1) {
            k = sub_140c75250(child, order, graph, k, stack, patches);
        }
        e = ((Struct_140c75250_graph*)((char*)(*graph) + off))->next;
    }

    --stack->size;
    (*order)[idx] = k;
    return k + 1;
}
