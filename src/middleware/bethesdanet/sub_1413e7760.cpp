// name: std::vector<bnet::StringView>::_Change_array  // src: GUESS (confidence: high) (guarded release of old *a1 via DAT_143356370, then sets a1[0..2] to a2 and two 16-byte-scaled offsets)
// sub_1413e7760: guarded release of old *a1 via DAT_143356370, then sets a1[0..2] to a2 and two 16-byte-scaled offsets
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413e7760(void** self /* src: GUESS (medium) */, char* newBuffer /* src: GUESS (medium) */, unsigned __int64 size /* src: GUESS (medium) */, unsigned __int64 capacity /* src: GUESS (medium) */) {
    void* v = *self;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f)
                ((void (*)(void*))f)(v);
        }
    }
    self[0] = newBuffer;
    self[1] = newBuffer + (size << 4);
    self[2] = newBuffer + (capacity << 4);
}
