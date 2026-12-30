// name: bnet::OwnedPointer::OwnedPointer_Checked_1412d00e0  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
#include <intrin.h>
// Stores ptr/deleter into a unique-ptr-factory pair; debug-breaks on a non-null ptr with a null deleter (assert).
#include <windows.h>
#include "global_names.h"

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd3e0[];
extern "C" char DAT_141acd460[];
extern "C" char DAT_141acd488[];

extern "C" void* sub_1412d00e0(void** self, void* managed /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    *self = managed;
    self[1] = deleter;
    if (managed && !deleter && bnet_ReportAssert(str_mPtrNullptrMDeleterNullptr, str_ExpectedNoDeleterWithNullPointer, str_eBuildagentWorkF683c548f9575350Scripts, 0x6B))
        __debugbreak();
    return self;
}
