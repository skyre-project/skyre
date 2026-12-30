// name: bnet::FixedVector::~FixedVector_1413c51d0  // src: GUESS (confidence: high) (frees the strings of the elements, inside the vector or on the heap, and the block)
// sub_1413c51d0: cloned from sub_141281c90 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears a 0x60-stride element vector at a1 (frees elements via guarded hook, releases buffer).
#include "global_names.h"  // global names

namespace {
// Struct_1413c51d0_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413c51d0_e {
    unsigned char _pad_0[0x8];
    void* entriesEnd;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x48];
};
static_assert(sizeof(Struct_1413c51d0_e) == 0x60, "Struct_1413c51d0_e layout");
}

namespace {
// Struct_1413c51d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c51d0_p {
    unsigned char _pad_0[0x20];
    unsigned char inlineEntries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c51d0_p) == 0x28, "Struct_1413c51d0_p layout");
}
extern "C" void std_Destroy_range_0x60_85400(void* self, void* begin, void* end);  // 141285400
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413c51d0(Struct_1413c51d0_p* p) {
    unsigned long long* q = (unsigned long long*)p;
    if (q[0] == q[1]) {
        unsigned long long i = 0;
        if (q[3]) {
            Struct_1413c51d0_e* e = (Struct_1413c51d0_e*)&p->inlineEntries;
            do {
                if (*(void**)e) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)e);
                    }
                }
                *(void**)e = 0;
                e->entriesEnd = 0;
                e->capacityEnd = 0;
                ++i;
                ++e;
            } while (i < q[3]);
        }
    } else {
        std_Destroy_range_0x60_85400(p, (void*)q[0], (void*)q[1]);
        q[1] = q[0];
    }
    q[3] = 0;
    if (q[0]) {
        std_Destroy_range_0x60_85400(p, (void*)q[0], (void*)q[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)q[0]);
        }
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
    }
}
