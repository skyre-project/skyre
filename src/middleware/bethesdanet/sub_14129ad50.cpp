// name: bnet::Optional::Get_Checked68  // src: GUESS (confidence: high) (asserts twice that the has-data flag at +0x68 is set and returns the value)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129ad50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ad50_a1 {
    unsigned char _pad_0[0x68];
    char hasData;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129ad50_a1) == 0x69, "Struct_14129ad50_a1 layout");
}
// sub_14129ad50: two Optional HasData() assert checks (optional.h lines 0x164/0x16A), returns a1.
extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd260[];
extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];

extern "C" __int64 sub_14129ad50(Struct_14129ad50_a1* self /* src: GUESS (medium) */) {
    if (!self->hasData &&
        bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe,
                          str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164)) {
        __debugbreak();
    }
    if (!self->hasData &&
        bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe,
                          str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A)) {
        __debugbreak();
    }
    return (__int64)self;
}
