// name: hkgpMesh::detectParts_141140880  // src: GUESS (confidence: medium) (gives each triangle the number of its connected part, by a depth first walk over the edges, and returns the number of parts)
// sub_141140880: labels connected triangle components via DFS over half-edges and returns the component count
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141140880_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141140880_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141140880_DAT_1420bce08) == 0x28, "Struct_141140880_DAT_1420bce08 layout");
}

namespace {
// Struct_141140880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140880_a1 {
    unsigned char _pad_0[0x30];
    void* firstTriangle;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140880_a1) == 0x38, "Struct_141140880_a1 layout");
}

namespace {
struct Node {
    Node* next;
    char pad08[0x20];
    uintptr_t edges[3];
    char pad40[0x10];
    uint32_t comp;
    uint32_t pad54;
    uint32_t group;
};

struct Item {
    Node* node;
    int edge;
};

struct ArrData {
    Item* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
__forceinline void PushBack(ArrData& arr, const Item& item) {
    if (arr.size == (arr.capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 16);
    }
    Item* dst = arr.data + arr.size;
    if (dst) {
        *dst = item;
    }
    arr.size++;
}
}  // namespace

extern "C" uint32_t sub_141140880(Struct_141140880_a1* mesh /* src: GUESS (medium) */) {
    Node* head = (Node*)mesh->firstTriangle;
    uint32_t count = 0;
    for (Node* p = head; p; p = p->next) {
        p->comp = 0xFFFFFFFF;
    }

    Node* cur = (Node*)mesh->firstTriangle;
    ArrData stack;
    stack.data = nullptr;
    stack.size = 0;
    stack.capAndFlags = 0x80000000;

    for (; cur; cur = cur->next) {
        if (cur->comp == 0xFFFFFFFF) {
            stack.size = 0;

            Item it0;
            it0.node = cur;
            it0.edge = 0;
            PushBack(stack, it0);

            Item it1;
            it1.node = cur;
            it1.edge = 1;
            PushBack(stack, it1);

            Item it2;
            it2.node = cur;
            it2.edge = 2;
            PushBack(stack, it2);

            cur->comp = count++;

            do {
                Item top = stack.data[stack.size - 1];
                stack.size--;
                uintptr_t raw = top.node->edges[top.edge];
                int low = raw & 3;
                Node* nbr = (Node*)(raw & ~(uintptr_t)3);
                if (nbr && nbr->comp == 0xFFFFFFFF) {
                    Node* nbr2 = (Node*)(top.node->edges[top.edge] & ~(uintptr_t)3);
                    if (!nbr2 || top.node->group == nbr2->group) {
                        nbr->comp = count - 1;
                        int shift = low * 2;

                        Item it3;
                        it3.node = nbr;
                        it3.edge = (9 >> shift) & 3;
                        PushBack(stack, it3);

                        Item it4;
                        it4.node = nbr;
                        it4.edge = (18 >> shift) & 3;
                        PushBack(stack, it4);
                    }
                }
            } while (stack.size != 0);
        }
    }

    stack.size = 0;
    if (stack.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, Item*, unsigned int))((Struct_141140880_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, stack.data, (stack.capAndFlags & 0x3FFFFFFF) << 4);
    }
    return count;
}
