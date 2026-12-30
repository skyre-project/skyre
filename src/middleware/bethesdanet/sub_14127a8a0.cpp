// name: bnet::Optional::Get_Checked4  // src: GUESS (confidence: high) (two HasData() assert-guards on Optional at +4 (debugbreak on failure), returns self)
// sub_14127a8a0: two HasData() assert-guards on Optional at +4 (debugbreak on failure), returns self
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd260[];
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

extern "C" void* sub_14127a8a0(void* self /* src: GUESS (medium) */) {
    char* p = (char*)self;
    if (!p[4] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164))
        __debugbreak();
    if (!p[4] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A))
        __debugbreak();
    return self;
}
