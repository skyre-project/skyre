// name: hkp3AxisSweep::collide1Axis  // src: HAVOK_SDK (between matched neighbours of the same object 0.660, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const *,int,hkp3AxisSweep::hkpBpNode const *,int,hkp3AxisSweep::MarkerHandling,hkArray<hkpBroadPhaseHandlePair,hkContainerHeapAllocator> &))
// sub_140c102c0: hkp3AxisSweep merge of two sorted endpoint-node lists (24-byte nodes). For every overlapping
// pair it either records the id in the B-side handle's id list (mode 0 add, other than 0/1 remove) or, when the
// B-side handle is a plain pointer, appends the (A handle, B handle) pair to the pair array.
#include "types/hkp3AxisSweep.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_handle_lst: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_handle_lst {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
};
}

namespace {
// Struct_handle_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_handle_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};
struct Node {
    uint32_t w0;
    uint32_t w4;
    uint16_t lo;
    uint16_t hi;
    uint32_t pad;
    long long h;  // +0x10
};
}  // namespace

extern "C" int hkArrayUtil_reserveMore(void***, ArrData*, int);  // 140aa3780
extern "C" char DAT_1420bce08[];

namespace {
inline void handle(long long listBase, long long bhFull, long long ah, int mode, const Node* a, const Node* b, ArrData* pairs) {
    long long bh = (long long)(int)bhFull;
    (void)a;
    (void)b;
    if (bh & 1) {
        if (mode != 1) {
            char* lst = (char*)(listBase + (bh & ~1LL));
            int id = *(int*)ah;
            ArrData* l = (ArrData*)&((Struct_handle_lst*)lst)->unk08;
            if (mode) {
                unsigned int idx = 0;
                long long idx64 = 0;
                if (((Struct_handle_lst*)lst)->unk10 <= 0) {
                    idx = 0xffffffffu;
                    idx64 = -1;
                } else {
                    uint16_t* p = *(uint16_t**)&((Struct_handle_lst*)lst)->unk08;
                    while (*p != (uint16_t)id) {
                        ++idx;
                        ++idx64;
                        ++p;
                        if (idx64 >= ((Struct_handle_lst*)lst)->unk10) {
                            idx = 0xffffffffu;
                            idx64 = -1;
                            break;
                        }
                    }
                }
                int ns = --((Struct_handle_lst*)lst)->unk10;
                if ((unsigned int)ns != idx)
                    ((uint16_t*)((Struct_handle_lst*)lst)->unk08)[idx64] = ((uint16_t*)((Struct_handle_lst*)lst)->unk08)[(long long)ns];
            } else {
                if (l->size == (l->capacityAndFlags & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, l, 2);
                ((uint16_t*)l->data)[l->size++] = id;
            }
        }
    } else {
        if (pairs->size == (pairs->capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, pairs, 0x10);
        long long* d = (long long*)&((Struct_handle_data_el*)pairs->data)[pairs->size++];
        d[0] = ah;
        d[1] = bhFull;
    }
}
}  // namespace

extern "C" long long sub_140c102c0(hkp3AxisSweep* self, Node* listA /* src: GUESS (low) */, int remainingA /* src: GUESS (low) */, Node* listB /* src: GUESS (low) */, int remainingB /* src: GUESS (low) */, int handleFlags /* src: GUESS (low) */, ArrData* pairs /* src: GUESS (low) */) {
    long long listBase = (long long)self->markers;
    Node* A = listA;
    Node* B = listB;
    unsigned int result = 0;
    bool done;
    do {
        if (A->lo <= B->lo) {
            unsigned int hiA = A->hi;
            result = B->lo;
            if (B->lo < hiA) {
                Node* b = B;
                do {
                    if ((((A->w4 - b->w0) | (b->w4 - A->w0)) & 0x80008000u) == 0)
                        handle(listBase, b->h, A->h, handleFlags, A, b, pairs);
                    result = b[1].lo;
                    ++b;
                } while (result < hiA);
            }
            --remainingA;
            ++A;
            done = remainingA <= 0;
        } else {
            unsigned int hiB = B->hi;
            if (A->lo < hiB) {
                Node* a = A;
                do {
                    if ((((B->w4 - a->w0) | (a->w4 - B->w0)) & 0x80008000u) == 0)
                        handle(listBase, B->h, a->h, handleFlags, a, B, pairs);
                    result = a[1].lo;
                    ++a;
                } while (result < hiB);
            }
            ++B;
            --remainingB;
            result = remainingB;
            done = (int)result <= 0;
        }
    } while (!done);
    return result;
}
