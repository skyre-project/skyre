// name: std::vector::~vector_1414562d0  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_1414562d0: if obj->p0 is set, call sub_141450380(p0,p1,obj), optional fnptr(p0), then zero p0..p2.
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_50380(void*, void*, void*);  // 141450380
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1414562d0(void** items /* src: GUESS (high) */) {
    void* v = items[0];
    if (v) {
        std_Destroy_range_50380(v, items[1], items);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(items[0]);
        }
        items[0] = 0;
        items[1] = 0;
        items[2] = 0;
    }
}
