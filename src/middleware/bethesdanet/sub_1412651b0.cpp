// name: std::_Destroy_range<0x1C8>  // src: GUESS (confidence: high) (Destroys the half-open range [a1, a2) of 0x1c8-byte records: for each non-null record, releases the owned buffers at +0x168)
// Destroys the half-open range [a1, a2) of 0x1c8-byte records: for each non-null record, releases
// the owned buffers at +0x168, +0x48 and +0x0 via the global free callback (DAT_143356370, if the
// allocator hook DAT_143356368 is set) and zeroes the three-pointer slots. Returns the end pointer.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct EhGuard {
    ~EhGuard() {}
};
__forceinline void freeSlot(void** s) {
    void* p = s[0];
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p);
        s[0] = 0;
        s[1] = 0;
        s[2] = 0;
    }
}
}

extern "C" char* sub_1412651b0(char* rangeStart /* src: GUESS (high) */, char* rangeEnd /* src: GUESS (high) */) {
    if (rangeStart == rangeEnd) return rangeEnd;
    EhGuard g;
    char* e = rangeStart;
    do {
        if (e) {
            freeSlot((void**)(e + 0x168));
            freeSlot((void**)(e + 0x48));
            freeSlot((void**)e);
        }
        e += 0x1c8;
    } while (e != rangeEnd);
    return e;
}
