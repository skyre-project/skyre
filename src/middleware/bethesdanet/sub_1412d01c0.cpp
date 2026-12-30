// name: bnet::OwnedPointer::OwnedPointer_Checked_1412d01c0  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
// sub_1412d01c0: construct unique-ptr pair {m_ptr=a2, m_deleter=a3}; assert no deleter with null pointer, then debugbreak.
#include <intrin.h>
#include "global_names.h"

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd3e0[];
extern "C" char DAT_141acd460[];
extern "C" char DAT_141acd488[];

extern "C" __int64* sub_1412d01c0(__int64* self, __int64 managed /* src: GUESS (high) */, __int64 deleter /* src: GUESS (high) */) {
    *self = managed;
    self[1] = deleter;
    if (managed && !deleter &&
        bnet_ReportAssert(str_mPtrNullptrMDeleterNullptr, str_ExpectedNoDeleterWithNullPointer, str_eBuildagentWorkF683c548f9575350Scripts,
                          (unsigned)deleter + 0x6b)) {
        __debugbreak();
    }
    return self;
}
