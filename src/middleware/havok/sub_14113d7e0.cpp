// name: hkAabbTree::getClosestPoint_14113d7e0  // src: GUESS (confidence: medium) (walks the tree by the distance of the boxes to a point, with a stack of 128 entries, and lets a callback shorten the distance)
// sub_14113d7e0: BVH AABB distance traversal with 128-entry inplace stack
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14113d7e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14113d7e0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14113d7e0_vtbl) == 0x10, "Struct_14113d7e0_vtbl layout");
}

namespace {
// Struct_14113d7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14113d7e0_a1 {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14113d7e0_a1) == 0x28, "Struct_14113d7e0_a1 layout");
}

struct ArrData {
    void** data;
    int size;
    int capacityAndFlags;
    void* storage[128];
};

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode(char* a, char* b);  // 141135e90

extern "C" float DAT_141867468;
extern "C" void** DAT_1420bce08[];

namespace {

struct Node {
    __m128 minv;
    __m128 maxv;
    unsigned int left;
    unsigned int right;
    int flags;
};

struct Visitor {
    Struct_14113d7e0_vtbl* vtbl;
};

__forceinline void PushNode(ArrData& arr, Node* n) {
    if (arr.size == (arr.capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &arr, 8);
    }
    arr.data[arr.size] = n;
    arr.size++;
}

}  // namespace

extern "C" void sub_14113d7e0(Struct_14113d7e0_a1* tree /* src: GUESS (low) */, __m128* point /* src: GUESS (low) */, Visitor* visitor /* src: GUESS (low) */) {
    Node* root = (Node*)tree->rootNode;
    if (!root) {
        return;
    }

    float maxDist = kFloat_3p40282e38;
    ArrData stack;
    stack.data = stack.storage;
    stack.size = 0;
    stack.capacityAndFlags = 0x80000080u;

    if (root->flags < 0) {
        (*(float(__fastcall**)(Visitor*, Node*))(visitor->vtbl)->unk08)(visitor, root);
    } else {
        stack.storage[0] = root;
        stack.size = 1;
        int count = 1;

        while (true) {
            int idx = count--;
            Node* cur = (Node*)stack.data[idx - 1];
            stack.size = count;

            if (cur->flags < 0) {
                maxDist = (*(float(__fastcall**)(Visitor*, Node*))(visitor->vtbl)->unk08)(visitor, cur);
                if (maxDist == 0.0f) {
                    break;
                }
                count = stack.size;
            } else {
                Node* left = (Node*)hkAabbTreeNodeManager_getNode((char*)&tree->nodeManager, (char*)(uintptr_t)cur->left);
                Node* right = (Node*)hkAabbTreeNodeManager_getNode((char*)&tree->nodeManager, (char*)(uintptr_t)cur->right);

                __m128 pt = *point;
                __m128 lmin = left->minv;
                __m128 lmax = left->maxv;
                __m128 rmin = right->minv;
                __m128 rmax = right->maxv;

                float distLeft;
                if ((_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(pt, lmax), _mm_cmple_ps(lmin, pt))) & 7) == 7) {
                    distLeft = 0.0f;
                } else {
                    __m128 d = _mm_sub_ps(_mm_max_ps(_mm_min_ps(pt, lmax), lmin), pt);
                    __m128 d2 = _mm_mul_ps(d, d);
                    volatile float tmp = _mm_cvtss_f32(_mm_add_ss(
                        _mm_add_ss(_mm_shuffle_ps(d2, d2, 0x55), d2),
                        _mm_shuffle_ps(d2, d2, 0xAA)));
                    distLeft = tmp;
                }

                float distRight;
                if ((_mm_movemask_ps(_mm_and_ps(_mm_cmple_ps(pt, rmax), _mm_cmple_ps(rmin, pt))) & 7) == 7) {
                    distRight = 0.0f;
                } else {
                    __m128 d = _mm_sub_ps(_mm_max_ps(_mm_min_ps(pt, rmax), rmin), pt);
                    __m128 d2 = _mm_mul_ps(d, d);
                    volatile float tmp = _mm_cvtss_f32(_mm_add_ss(
                        _mm_add_ss(_mm_shuffle_ps(d2, d2, 0x55), d2),
                        _mm_shuffle_ps(d2, d2, 0xAA)));
                    distRight = tmp;
                }

                int mask = (maxDist > distRight) ? 2 : 0;
                mask = ((mask + (maxDist > distLeft ? 1 : 0)) & 3) - 1;

                if (mask == 0) {
                    PushNode(stack, left);
                    count = stack.size;
                } else if (mask == 1) {
                    PushNode(stack, right);
                    count = stack.size;
                } else if (mask == 2) {
                    if (distLeft < distRight) {
                        PushNode(stack, right);
                        PushNode(stack, left);
                    } else {
                        PushNode(stack, left);
                        PushNode(stack, right);
                    }
                    count = stack.size;
                }
            }

            if (!count) {
                break;
            }
        }
    }

    stack.size = 0;
    if (stack.capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(stack.data, (stack.capacityAndFlags & 0x3FFFFFFF) << 3);
    }
}
