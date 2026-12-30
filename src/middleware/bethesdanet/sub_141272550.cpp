// name: bnet::Optional::Reset_Checked8  // src: GUESS (confidence: high) (Optional<T> HasData() assert chain, then clear the has-data flag at +8)
// sub_141272550: Optional<T> HasData() assert chain, then clear the has-data flag at +8.
#include <intrin.h>

namespace {
// Struct_141272550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141272550_a1 {
    unsigned char _pad_0[0x8];
    char hasData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141272550_a1) == 0x9, "Struct_141272550_a1 layout");
}

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0

extern "C" void sub_141272550(Struct_141272550_a1* optional /* src: GUESS (low) */) {
    if (!optional->hasData && bnet_ReportAssert("HasData()",
                                        "Optional did not have valid data, fix the implementation!",
                                        "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\in"
                                        "clude\\bnet\\common\\optional.h",
                                        0x17C)) {
        __debugbreak();
    }
    if (!optional->hasData) {
        if (bnet_ReportAssert("HasData()",
                              "Optional did not have valid data, fix the implementation!",
                              "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\"
                              "include\\bnet\\common\\optional.h",
                              0x164))
            __debugbreak();
        if (!optional->hasData && bnet_ReportAssert("HasData()",
                                            "Optional did not have valid data, fix the implementation!",
                                            "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\"
                                            "include\\bnet\\common\\optional.h",
                                            0x16A)) {
            __debugbreak();
        }
    }
    optional->hasData = 0;
}
