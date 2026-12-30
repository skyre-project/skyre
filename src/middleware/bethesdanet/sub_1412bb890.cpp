// name: std::vector::_Tidy_1412bb890  // src: GUESS (confidence: high) (if (p && *p) { if (DAT_368 && DAT_370) DAT_370(*p); p[0]=p[1]=p[2]=0; } return 0)
// sub_1412bb890: if (p && *p) { if (DAT_368 && DAT_370) DAT_370(*p); p[0]=p[1]=p[2]=0; } return 0;
#include "global_names.h"  // global names
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1412bb890(long long* source /* src: GUESS (medium) */) {
    try {
        if (source) {
            long long v = *source;
            if (v) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr) ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v);
                }
                source[0] = 0;
                source[1] = 0;
                source[2] = 0;
                return 0;
            }
        }
        return 0;
    } catch (...) {
        throw;
    }
}
