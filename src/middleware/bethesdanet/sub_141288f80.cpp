// name: std::vector<0x58>::_Destroy_all  // src: GUESS (confidence: high) (for each 0x58-byte record in [a[0], a[1]), call FreeBlockAndNull on its +0x48 and +0x38 members)
// sub_141288f80: for each 0x58-byte record in [a[0], a[1]), call sub_14010d6a0 on its +0x48 and +0x38 members.
#include <windows.h>

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_141288f80(void** a) {
    char* end = (char*)a[1];
    for (char* i = (char*)a[0]; i != end; i += 0x58) {
        FreeBlockAndNull((void**)(i + 0x48));
        FreeBlockAndNull((void**)(i + 0x38));
    }
}
