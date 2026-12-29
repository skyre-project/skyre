// name: std::vector<0x900>::_Change_array  // src: GUESS (confidence: high) (release a 0x900-stride record range (per-element dtor call + optional hook), then rebase [begin,end,cap] over a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414556a0: release a 0x900-stride record range (per-element dtor call + optional hook), then rebase [begin,end,cap] over a2.
#include "global_names.h"  // global names
extern "C" void bnet_Catalog_BundlePreviewBundleItem_dtor(void* p, int flag);  // 1412a2660
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long sub_1414556a0(long long* a1, long long newBuffer /* src: GUESS (medium) */, long long a3, long long a4) {
    long long position = *a1;
    if (position) {
        long long oldEnd = a1[1];
        if (position != oldEnd) {
            do {
                if (position)
                    bnet_Catalog_BundlePreviewBundleItem_dtor((void*)position, 0);
                position += 0x900;
            } while (position != oldEnd);
        }
        position = *a1;
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)position);
    }
    a1[0] = newBuffer;
    a1[1] = newBuffer + 0x900 * a3;
    long long r = newBuffer + 0x900 * a4;
    a1[2] = r;
    return r;
}
