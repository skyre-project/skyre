// name: bnet::Optional::Get_Checked  // src: GUESS (confidence: high) (Optional<T> HasData() assert pair (lines 0x164/0x16A), returns this)
// sub_14133a0c0: Optional<T> HasData() assert pair (lines 0x164/0x16A), returns this.
#include <intrin.h>

namespace {
// Struct_14133a0c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a0c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char hasData[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133a0c0_a1) == 0x10, "Struct_14133a0c0_a1 layout");
}
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" void* sub_14133a0c0(Struct_14133a0c0_a1* optional /* src: GUESS (low) */) {
    if (!*(char*)&optional->hasData && bnet_ReportAssert("HasData()", "Optional did not have valid data, fix the implementation!", "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h", 0x164))
        __debugbreak();
    if (!*(char*)&optional->hasData && bnet_ReportAssert("HasData()", "Optional did not have valid data, fix the implementation!", "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h", 0x16A))
        __debugbreak();
    return optional;
}
