// name: std::vector<8>::_Buy  // src: GUESS (confidence: high) (zero a 3-qword vector header; for count>0 allocate count*8 bytes via DAT_143356368 and set begin/end/cap)
// sub_14133b970: zero a 3-qword vector header; for count>0 allocate count*8 bytes via DAT_143356368 and set begin/end/cap.
#include "global_names.h"  // global names
extern "C" void std_vector_Xlen_85a20();  // 141285a20
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" char sub_14133b970(void** a1, unsigned long long a2) {
    char result = 0;
    a1[0] = 0;
    a1[1] = 0;
    a1[2] = 0;
    if (a2) {
        if (a2 > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_85a20();
        unsigned long long n = 8 * a2;
        void* p = g_bnet_ModDetails_dtor_pItem(n);
        a1[0] = p;
        a1[1] = p;
        a1[2] = (char*)a1[0] + n;
        return 1;
    }
    return result;
}
