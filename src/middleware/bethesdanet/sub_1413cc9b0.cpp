// name: bnet::Entitlements::Item::~Item  // src: GUESS (confidence: medium) (reset sub-object at +0x4c0, then release and zero five owned pointer slots via global free hook)
// sub_1413cc9b0: reset sub-object at +0x4c0, then release and zero five owned pointer slots via global free hook.
#include "global_names.h"  // global names
extern "C" void bnet_Buffer_dtor_cc8b0(void* p);  // 1413cc8b0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

static __forceinline void release_slot(char* self, unsigned off) {
    void* v = *(void**)(self + off);
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                ((void (*)(void*))fn)(v);
        }
        *(void**)(self + off) = 0;
        *(void**)(self + off + 8) = 0;
        *(void**)(self + off + 0x10) = 0;
    }
}

extern "C" void sub_1413cc9b0(char* p) {
    bnet_Buffer_dtor_cc8b0(p + 0x4c0);
    release_slot(p, 0x368);
    release_slot(p, 0x310);
    release_slot(p, 0x270);
    release_slot(p, 0x188);
    release_slot(p, 0x130);
}
