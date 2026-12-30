// name: bnet::OwnedPointer::OwnedPointer_Checked_141293650  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
#include <intrin.h>

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

extern "C" void* sub_141293650(void** self, void* heldPointer /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
    *self = heldPointer;
    self[1] = deleter;
    if (heldPointer && !deleter &&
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
