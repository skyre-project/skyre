// name: std::vector::~vector_At48_1413c23e0  // src: GUESS (confidence: high) (frees the block at +0x48 and clears the three pointers)
// Releases the two owned pointers (+0x48 and +0x0) via the global free hook, then zeroes their slots.
#include "global_names.h"  // global names

namespace {
// Struct_1413c23e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c23e0_p {
    void* begin;                        // 00  src: GUESS (low)
    void* end;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x30];
    void* otherBegin;                        // 48  src: GUESS (low)
    void* otherEnd;                        // 50  src: GUESS (low)
    void* otherCapacityEnd;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1413c23e0_p) == 0x60, "Struct_1413c23e0_p layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413c23e0(Struct_1413c23e0_p* p) {
    void* v = p->otherBegin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        p->otherBegin = 0;
        p->otherEnd = 0;
        p->otherCapacityEnd = 0;
    }
    v = p->begin;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        }
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
    }
}
