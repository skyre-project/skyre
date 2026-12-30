// name: bnet::ServerAddress::~ServerAddress  // src: GUESS (confidence: high) (destroys one of the ServerTable's twenty 0x448 entries, whose constructor is ServerAddress's; frees two texts)
// Conditionally releases the two owned pointers at this+0x220 and this+0 via the global release hook, then clears their slots.
#include "global_names.h"  // global names

namespace {
// Struct_1412f9f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9f40_a1 {
    void* begin;                        // 00  src: GUESS (low)
    void* end;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x208];
    void* otherBegin;                       // 220  src: GUESS (low)
    void* otherEnd;                       // 228  src: GUESS (low)
    void* otherCapacityEnd;                       // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f9f40_a1) == 0x238, "Struct_1412f9f40_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412f9f40(Struct_1412f9f40_a1* self /* src: GUESS (medium) */) {
    try {
        void* p = self->otherBegin;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            self->otherBegin = 0;
            self->otherEnd = 0;
            self->otherCapacityEnd = 0;
        }
        p = self->begin;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
}
