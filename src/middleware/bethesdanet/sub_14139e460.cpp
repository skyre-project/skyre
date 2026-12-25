// name: std::vector<0x88>::~vector_14139e460  // src: GUESS (confidence: high) (release/reset a 3-pointer container, invoking optional global hooks)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139e460: cloned from sub_14139e510 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14139e460: release/reset a 3-pointer container, invoking optional global hooks.
#include "global_names.h"  // global names
extern "C" void std_Destroy_range_0x88_9ea80(void*, void*, void*);  // 14139ea80
extern "C" void FixedVector_DestroyInline_9fd10(void*);  // 14139fd10
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Cleanup {
    void* p;
    ~Cleanup() {
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
        }
    }
};
}

extern "C" void sub_14139e460(void** self) {
    if (!self) return;
    Cleanup g{(void*)self};
    void* block = self[0];
    if (block == self[1]) {
        FixedVector_DestroyInline_9fd10(self);
    } else {
        std_Destroy_range_0x88_9ea80(self[0], self[1], self);
        self[1] = self[0];
    }
    self[3] = 0;
    if (self[0]) {
        std_Destroy_range_0x88_9ea80(self[0], self[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(self[0]);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
    }
}
