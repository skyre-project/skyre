// name: bnet::OwnedPointer::OwnedPointer_Checked_1412d0070  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
// sub_1412d0070: unique_ptr factory init (m_ptr/m_deleter store) with null-deleter assertion
#include <intrin.h>
#include "global_names.h"

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd3e0[];
extern "C" char DAT_141acd460[];
extern "C" char DAT_141acd488[];

extern "C" void* sub_1412d0070(void** self, void* a2, void* a3) {
    *self = a2;
    self[1] = a3;
    if (a2 && !a3 &&
        bnet_ReportAssert(str_mPtrNullptrMDeleterNullptr, str_ExpectedNoDeleterWithNullPointer, str_eBuildagentWorkF683c548f9575350Scripts, 0x6B)) {
        __debugbreak();
    }
    return self;
}
