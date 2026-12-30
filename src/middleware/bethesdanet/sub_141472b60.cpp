// name: bnet::ThreeTexts::~ThreeTexts_141472b60  // src: GUESS (confidence: medium) (Releases three owned pointers in an object via a global free hook, then zeroes their 3-qword slots)
// Releases three owned pointers in an object via a global free hook, then zeroes their 3-qword slots.
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

namespace {
__forceinline void release_slots(long long* a1, int idx) {
    long long v = a1[idx];
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            long long fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                ((void (*)(long long))fn)(v);
        }
        a1[idx] = 0;
        a1[idx + 1] = 0;
        a1[idx + 2] = 0;
    }
}
}

extern "C" void sub_141472b60(long long* self /* src: GUESS (high) */) {
    if (!self)
        return;
    release_slots(self, 0x3D);
    release_slots(self, 0xD);
    release_slots(self, 1);
}
