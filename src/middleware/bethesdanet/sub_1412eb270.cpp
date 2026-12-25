// name: bnet::OwnedPointer::OwnedPointer_Checked_1412eb270  // src: GUESS (confidence: high) (stores object and deleter; asserts that an object has a deleter)
#include <intrin.h>
// sub_1412eb270: unique_ptr-factory ctor (m_ptr/m_deleter store) with null-deleter assert, returns this
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

extern "C" void** sub_1412eb270(void** self, void* a2, void* a3) {
    self[0] = a2;
    self[1] = a3;
    if (a2 && !a3 && bnet_ReportAssert("m_ptr == nullptr || m_deleter != nullptr", "Expected no deleter with null pointer", "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\impl"
                                                                                                                            "\\memory\\uniqueptrfactory.h",
                                       0x6B)) {
        __debugbreak();
    }
    return self;
}
