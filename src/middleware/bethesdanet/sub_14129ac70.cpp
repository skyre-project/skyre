// name: bnet::Optional::Get_Checked120  // src: GUESS (confidence: high) (Optional::HasData() assert pair on +0x120, returns this)
// sub_14129ac70: Optional::HasData() assert pair on +0x120, returns this.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129ac70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ac70_a1 {
    unsigned char _pad_0[0x120];
    char hasData;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129ac70_a1) == 0x121, "Struct_14129ac70_a1 layout");
}

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd260[];

extern "C" __int64 sub_14129ac70(Struct_14129ac70_a1* self /* src: GUESS (medium) */) {
    if (!self->hasData &&
        bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164))
        __debugbreak();
    if (!self->hasData &&
        bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16a))
        __debugbreak();
    return (__int64)self;
}
