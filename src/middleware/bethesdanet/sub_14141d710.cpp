// name: std::vector::~vector_14141d710  // src: GUESS (confidence: high) (frees the block and clears the three pointers)
// sub_14141d710: if *a1 is set, call the hook at DAT_143356370 (when DAT_143356368 is set) with it, then zero the 3-qword record at a1.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" void sub_14141d710(long long* self /* src: GUESS (high) */) noexcept {
    try {
        long long v = *self;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v);
            self[0] = 0;
            self[1] = 0;
            self[2] = 0;
        }
    } catch (...) {
        throw;
    }
}
