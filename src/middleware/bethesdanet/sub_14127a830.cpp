// name: bnet::Optional::Get_Checked8  // src: GUESS (confidence: high) (Optional<T> HasData() assert pair on a1+8; returns a1)
// sub_14127a830: Optional<T> HasData() assert pair on a1+8; returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127a830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127a830_a1 {
    unsigned char _pad_0[0x8];
    unsigned char hasData[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14127a830_a1) == 0x10, "Struct_14127a830_a1 layout");
}

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd260[];

extern "C" void* sub_14127a830(Struct_14127a830_a1* optional /* src: GUESS (low) */) {
    if (!*(char*)&optional->hasData && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164))
        __debugbreak();
    if (!*(char*)&optional->hasData && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A))
        __debugbreak();
    return optional;
}
