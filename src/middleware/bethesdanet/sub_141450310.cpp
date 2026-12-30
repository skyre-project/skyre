// name: std::_Destroy_range<0x70>_141450310  // src: GUESS (confidence: high) (iterate [a1,a2) in 0x70-byte records, call optional release fn on non-null entries, zero their first 3 qwords)
// sub_141450310: iterate [a1,a2) in 0x70-byte records, call optional release fn on non-null entries, zero their first 3 qwords.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

typedef void (*ReleaseFn)(void*);

extern "C" void sub_141450310(void** a1, void** last /* src: GUESS (high) */) {
    if (a1 != last) {
        void** v = a1;
        do {
            if (v && *v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    void* fn = g_bnet_ModDetails_dtor_ptr;
                    if (fn)
                        ((ReleaseFn)fn)(*v);
                }
                *v = 0;
                v[1] = 0;
                v[2] = 0;
            }
            v += 0xE;
        } while (v != last);
    }
}
