// name: std::vector<0x158>::_Reallocate  // src: GUESS (confidence: high) (grow-and-relocate array of 0x158-byte records; allocs a2*0x158, moves old elements, tail-calls std::vector::_Change_array)
// sub_1414035c0: grow-and-relocate array of 0x158-byte records; allocs a2*0x158, moves old elements, tail-calls sub_1414021e0
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(__int64);
extern "C" void std_Uninitialized_move_Element_f8910(void* b, void* e, void* dst, void* self);  // 1413f8910
extern "C" long long std_vector_Change_array_021e0(char** a1, char* a2, long long a3, long long a4);  // 1414021e0

extern "C" long long sub_1414035c0(char** object /* src: GUESS (low) */, long long a2) {
    long long n;
    char* buf;
    try {
        n = ((long long)object[1] - (long long)object[0]) / 0x158;
        buf = (char*)g_bnet_ModDetails_dtor_pItem(0x158 * a2);
        std_Uninitialized_move_Element_f8910(object[0], object[1], buf, object);
    } catch (...) {
        throw;
    }
    return std_vector_Change_array_021e0(object, buf, n, a2);
}
