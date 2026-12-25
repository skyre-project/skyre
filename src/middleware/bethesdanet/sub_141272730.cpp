// name: bnet::Optional::Reset_Checked4  // src: GUESS (confidence: high) (Optional<T> HasData assertion checks, then clears the has-data flag at +4)
// sub_141272730: Optional<T> HasData assertion checks, then clears the has-data flag at +4.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd260[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd2d8[];

extern "C" void sub_141272730(char* p) {
    if (!p[4] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x17c)) {
        __debugbreak();
    }
    if (!p[4]) {
        if (bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164)) {
            __debugbreak();
        }
        if (!p[4] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16a)) {
            __debugbreak();
        }
    }
    p[4] = 0;
}
