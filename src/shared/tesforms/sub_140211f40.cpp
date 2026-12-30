// name: ShiftSlotRunUpByOne  // src: GUESS (confidence: medium) (memmove shifts an 8-byte slot run up one and its +0x1f8 twin, called from BTree and DirectoryTree sp)
// sub_140211f40 (SkyrimSE.exe 1.7.104.0): shift run [p2, p3) of 8-byte slots up by one and the twin run at +0x1f8 -> +0x200 (memmove); errno=EINVAL + invalid-param on bad pointers
#include "types/BTreeNodePage.h"

namespace {
// Struct_140211f40_src: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140211f40_src {
    unsigned char _pad_0[0x8];
    unsigned char nextKeys[0x1F0];         // 08  src: GUESS (low)
    unsigned char values[0x8];          // 1F8  src: GUESS (low)
    unsigned char nextValues[0x8];          // 200  src: GUESS (low)
};
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" __declspec(dllimport) void* memmove(void*, const void*, unsigned long long);
extern "C" void sub_140211f40(BTreeNodePage* base /* src: GUESS (medium) */, unsigned int first /* src: GUESS (medium) */, int last /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: base -> BTreeNodePage)
    if ((unsigned int)last - first != 0) {
        unsigned long long size = ((unsigned int)last - first) * 8u;  // src: GUESS (high)
        char* src = (char*)&((unsigned long long*)base)[(unsigned long long)first];  // src: GUESS (medium)
        if (size != 0) {
            if ((char*)&((Struct_140211f40_src*)src)->nextKeys[0] == 0 || src == 0) {
                int* errnoPtr = _errno();  // src: GUESS (medium)
                *errnoPtr = 0x16;  // EINVAL
                _invalid_parameter_noinfo();
            } else {
                memmove((char*)&((Struct_140211f40_src*)src)->nextKeys[0], src, size);
            }
        }
        if (size != 0) {
            if (src + 0x200 != 0 && src + 0x1f8 != 0) {
                memmove((char*)&((Struct_140211f40_src*)src)->nextValues[0], (char*)&((Struct_140211f40_src*)src)->values[0], size);
                return;
            }
            int* errnoPtr = _errno();  // src: GUESS (medium)
            *errnoPtr = 0x16;  // EINVAL
            _invalid_parameter_noinfo();
            return;
        }
    }
}
