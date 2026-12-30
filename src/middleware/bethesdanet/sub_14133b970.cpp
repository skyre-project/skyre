// name: std::vector<8>::_Buy  // src: GUESS (confidence: high) (zero a 3-qword vector header; for count>0 allocate count*8 bytes via DAT_143356368 and set begin/end/cap)
// sub_14133b970: zero a 3-qword vector header; for count>0 allocate count*8 bytes via DAT_143356368 and set begin/end/cap.
#include "global_names.h"  // global names
extern "C" void std_vector_Xlen_85a20();  // 141285a20
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" char sub_14133b970(void** dest /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    char result = 0;
    dest[0] = 0;
    dest[1] = 0;
    dest[2] = 0;
    if (count) {
        if (count > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_85a20();
        unsigned long long n = 8 * count;
        void* p = g_bnet_ModDetails_dtor_pItem(n);
        dest[0] = p;
        dest[1] = p;
        dest[2] = (char*)dest[0] + n;
        return 1;
    }
    return result;
}
