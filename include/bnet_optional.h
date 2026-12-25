// bnet_optional.h -- bnet::Optional<T> of the client library: a value followed by a flag that says whether it is there.
// Class name src: EXE (its messages name optional.h and HasData()).
#pragma once
#include <intrin.h>

extern "C" bool bnet_ReportAssert(const char* condition, const char* message, const char* file, int line);  // 14128e9d0: reports it; true: stop in the debugger

namespace bnet {
__forceinline void AssertHasData(const bool& hasData, int line) {
    if (!hasData && bnet_ReportAssert("HasData()", "Optional did not have valid data, fix the implementation!",
                                  "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h",
                                  line))
        __debugbreak();
}
// What Optional::Reset checks before it destroys the value.
__forceinline void AssertBeforeReset(const bool& hasData) {
    AssertHasData(hasData, 0x17C);
    if (!hasData) {
        AssertHasData(hasData, 0x164);
        AssertHasData(hasData, 0x16A);
    }
}
}  // namespace bnet
