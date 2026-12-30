// name: bnet::OwnedPointer::OwnedPointer_Checked_1412d0150  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
// sub_1412d0150: UniquePtr ctor-style init (m_ptr, m_deleter) with nullptr/deleter assertion, returns this
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

extern "C" void* sub_1412d0150(void** self, void* managed /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    *self = managed;
    self[1] = deleter;
    if (managed && !deleter &&
        bnet_ReportAssert(
            "m_ptr == nullptr || m_deleter != nullptr",
            "Expected no deleter with null pointer",
            "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\impl"
            "\\memory\\uniqueptrfactory.h",
            0x6B)) {
        __debugbreak();
    }
    return self;
}
