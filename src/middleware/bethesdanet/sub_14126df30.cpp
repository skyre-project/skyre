// name: std::vector::~vector_14126df30  // src: GUESS (confidence: high) (release a 3-slot object (std::_Destroy_range + optional global hook), zero its slots)
// sub_14126df30: release a 3-slot object (sub_141264f50 + optional global hook), zero its slots
#include "global_names.h"  // global names
extern "C" long long bnet_FixedVector_clear_74520(void* p);  // 141274520
extern "C" void std_Destroy_range_64f50(void* a, void* b, void* c);  // 141264f50
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_14126df30(void** self /* src: GUESS (medium) */) noexcept {
    long long result = bnet_FixedVector_clear_74520(self);
    if (self[0]) {
        std_Destroy_range_64f50(self[0], self[1], self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self[0]);
        }
        self[0] = 0;
        self[1] = 0;
        self[2] = 0;
        return 0;
    }
    return result;
}
