// name: bnet::Optional::value_141284170  // src: GUESS (confidence: high) (Optional<T>::value() HasData() validity check, two sites (lines 0x164, 0x16a); returns self)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd260[];
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

// Optional<T>::value() HasData() validity check, two sites (lines 0x164, 0x16a); returns self.
extern "C" char* sub_141284170(char* self /* src: GUESS (medium) */) {
    if (!self[0x110] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164))
        __debugbreak();
    if (!self[0x110] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A))
        __debugbreak();
    return self;
}
