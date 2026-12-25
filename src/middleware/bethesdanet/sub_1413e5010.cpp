// name: std::vector<bnet::ConnectionEntry>::_Reallocate  // src: GUESS (confidence: high) (Allocates a 0x680-byte record buffer, fills it via std::uninitialized_copy, then forwards to std::vector::_Change_array_1413e4f00)
// Allocates a 0x680-byte record buffer, fills it via sub_1413e3a50, then forwards to sub_1413e4f00.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void std_uninitialized_copy_e3a50(void* begin, void* end, void* buf, void* self);  // 1413e3a50
extern "C" long long std_vector_Change_array_e4f00(void* self, void* buf, long long count, long long idx);  // 1413e4f00

extern "C" long long sub_1413e5010(long long* self, long long idx) {
    try {
        long long count = (self[1] - self[0]) / 0x680;
        void* buf = ((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(0x680ULL * (unsigned long long)idx);
        std_uninitialized_copy_e3a50((void*)self[0], (void*)self[1], buf, self);
        return std_vector_Change_array_e4f00(self, buf, count, idx);
    } catch (...) {
        throw;
    }
}
