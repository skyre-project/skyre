// name: std::vector<bnet::HttpHeader>::_Change_array  // src: GUESS (confidence: high) (optional hook call on *a1, then sets a1[0]=base, a1[1]=base+32*n3, a1[2]=base+32*n4)
// sub_1413e2390: optional hook call on *a1, then sets a1[0]=base, a1[1]=base+32*n3, a1[2]=base+32*n4
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void* sub_1413e2390(void** self /* src: GUESS (medium) */, char* newBuffer /* src: GUESS (medium) */, int64_t size /* src: GUESS (medium) */, int64_t capacity /* src: GUESS (medium) */) {
    void* result = 0;
    void* v = *self;
    if (v) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem) {
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
            if (result)
                result = ((void* (*)(void*))result)(v);
        }
    }
    self[0] = newBuffer;
    self[1] = newBuffer + (size << 5);
    self[2] = newBuffer + (capacity << 5);
    return result;
}
