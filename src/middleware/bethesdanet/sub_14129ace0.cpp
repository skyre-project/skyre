// name: bnet::Optional::Get_Checked40  // src: GUESS (confidence: high) (Optional<T>::HasData() asserts on a1 (+0x40 flag), returns a1)
// sub_14129ace0: Optional<T>::HasData() asserts on a1 (+0x40 flag), returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129ace0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ace0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char hasData[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129ace0_a1) == 0x48, "Struct_14129ace0_a1 layout");
}

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd260[];

extern "C" void* sub_14129ace0(Struct_14129ace0_a1* self /* src: GUESS (medium) */) {
    if (!*(char*)&self->hasData && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164))
        __debugbreak();
    if (!*(char*)&self->hasData && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16A))
        __debugbreak();
    return self;
}
