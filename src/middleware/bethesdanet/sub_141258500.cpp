// name: bnet::OwnedPointer::OwnedPointer_Checked_141258500  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
#include <intrin.h>
// Constructs unique-ptr pair (ptr, deleter) with assert "m_ptr == nullptr || m_deleter != nullptr"; debugbreak on violation.
#include <windows.h>

extern "C" char DAT_141acd3e0[];
extern "C" char DAT_141acd460[];
extern "C" char DAT_141acd488[];
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

extern "C" void* sub_141258500(void** self, void* a2, void* a3) {
    *self = a2;
    self[1] = a3;
    if (a2 && !a3 && bnet_ReportAssert(DAT_141acd488, DAT_141acd460, DAT_141acd3e0, 0x6B))
        __debugbreak();
    return self;
}
