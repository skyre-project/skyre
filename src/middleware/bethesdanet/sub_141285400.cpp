// name: std::_Destroy_range<0x60>_141285400  // src: GUESS (confidence: high) (for each 0x60-byte record in [a2,a3), call optional release hook on *rec then zero its first 3 qwords)
// sub_141285400: for each 0x60-byte record in [a2,a3), call optional release hook on *rec then zero its first 3 qwords.
#include "global_names.h"  // global names
typedef void (*sub_141285400_fn)(void*);
extern "C" void* DAT_143356368;
extern "C" sub_141285400_fn DAT_143356370;

extern "C" void sub_141285400(void* unusedArg /* src: GUESS (low) */, void** begin /* src: GUESS (medium) */, void** end /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (begin != end) {
        void** p = begin;
        do {
            if (p && *p) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    sub_141285400_fn f = g_bnet_ModDetails_dtor_ptr;
                    if (f)
                        f(*p);
                }
                p[0] = 0;
                p[1] = 0;
                p[2] = 0;
            }
            p += 12;
        } while (p != end);
    }
}
