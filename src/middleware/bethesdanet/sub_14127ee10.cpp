// name: bnet::OwnedPointer::OwnedPointer_Checked_14127ee10  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
// sub_14127ee10: UniquePtr-factory ctor (m_ptr/m_deleter); assert on null ptr with deleter, then __debugbreak
#include <intrin.h>
#include "global_names.h"

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd3e0[];
extern "C" char DAT_141acd460[];
extern "C" char DAT_141acd488[];

extern "C" void** sub_14127ee10(void** self, void* heldPointer /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
    *self = heldPointer;
    self[1] = deleter;
    if (heldPointer && !deleter && bnet_ReportAssert(str_mPtrNullptrMDeleterNullptr, str_ExpectedNoDeleterWithNullPointer, str_eBuildagentWorkF683c548f9575350Scripts, 0x6B))
        __debugbreak();
    return self;
}
