// name: hkgpMesh::detectParts_141140590  // src: GUESS (confidence: medium) (gives each triangle the number of its connected part, by a depth first walk over the edges, and returns the number of parts)
// Connected-component labeling of triangle mesh nodes via hkArray DFS stack
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141140590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140590_a1 {
    unsigned char _pad_0[0x30];
    void* firstTriangle;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140590_a1) == 0x38, "Struct_141140590_a1 layout");
}

namespace {
struct Node {
    Node* next;
    char pad[0x20];
    uintptr_t edges[3];
    char pad2[0x10];
    int component;
};

struct Elem {
    Node* node;
    int edge;
};

struct ArrData {
    Elem* data;
    int size;
    int capAndFlags;

    __forceinline ArrData() : data(nullptr), size(0), capAndFlags((int)0x80000000u) {}
    __forceinline ~ArrData();
    __forceinline void push_back(const Elem& e);
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
__forceinline ArrData::~ArrData() {
    size = 0;
    if (capAndFlags >= 0) {
        void*** alloc = (void***)&hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)alloc)->bufFree(data, (capAndFlags & 0x3FFFFFFF) << 4);
    }
}

__forceinline void ArrData::push_back(const Elem& e) {
    if (size == (capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, this, 0x10);
    }
    Elem* p = &data[size];
    if (p) {
        *p = e;
    }
    ++size;
}
}  // namespace

extern "C" unsigned int sub_141140590(Struct_141140590_a1* mesh /* src: GUESS (medium) */) {
    unsigned int count = 0;
    for (Node* n = (Node*)mesh->firstTriangle; n; n = n->next) {
        n->component = -1;
    }

    Node* cur = (Node*)mesh->firstTriangle;
    ArrData stack;
    for (; cur; cur = cur->next) {
        if (cur->component == -1) {
            stack.size = 0;
            {
                Elem e0;
                e0.node = cur;
                e0.edge = 0;
                stack.push_back(e0);
            }
            {
                Elem e1;
                e1.node = cur;
                e1.edge = 1;
                stack.push_back(e1);
            }
            {
                Elem e2;
                e2.node = cur;
                e2.edge = 2;
                stack.push_back(e2);
            }
            cur->component = count++;
            do {
                Elem top = stack.data[--stack.size];
                uintptr_t raw = top.node->edges[top.edge];
                int idx = raw & 3;
                Node* adj = (Node*)(raw & ~(uintptr_t)3);
                if (adj && adj->component == -1) {
                    adj->component = count - 1;
                    int shift = idx + idx;
                    {
                        Elem ea;
                        ea.node = adj;
                        ea.edge = (9 >> shift) & 3;
                        stack.push_back(ea);
                    }
                    {
                        Elem eb;
                        eb.node = adj;
                        eb.edge = (0x12 >> shift) & 3;
                        stack.push_back(eb);
                    }
                }
            } while (stack.size != 0);
        }
    }
    return count;
}
