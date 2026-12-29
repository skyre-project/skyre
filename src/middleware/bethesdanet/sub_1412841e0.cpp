// name: bnet::Optional::value_1412841e0  // src: GUESS (confidence: high) (Optional<T> HasData() asserts (lines 0x164, 0x16A); returns this)
// sub_1412841e0: Optional<T> HasData() asserts (lines 0x164, 0x16A); returns this.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd260[];
extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];

extern "C" void* sub_1412841e0(char* optionalBool /* src: GUESS (low) */) {
    if (!optionalBool[1] && (unsigned char)bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164)) {
        __debugbreak();
    }
    if (!optionalBool[1] && (unsigned char)bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A)) {
        __debugbreak();
    }
    return optionalBool;
}
