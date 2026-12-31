// bnet_optional.h -- bnet::Optional<T> of the client library: a value followed by a flag that says whether it is there.
// Class name src: EXE (its messages name optional.h and HasData()).
#pragma once
#include <intrin.h>
#include <new>

extern "C" bool bnet_ReportAssert(const char* condition, const char* message, const char* file, int line);  // 14128e9d0: reports it; true: stop in the debugger

namespace bnet {

struct InPlace {};  // chooses the constructor that makes a value

__forceinline void AssertHasData(const bool& hasData, int line) {
    if (!hasData && bnet_ReportAssert("HasData()", "Optional did not have valid data, fix the implementation!",
                                  "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\common\\optional.h",
                                  line))
        __debugbreak();
}

template <class T> struct Optional {
    union {
        T value;  // 00  raw memory while there is no value
    };
    bool hasValue;

    __forceinline Optional() : hasValue(false) {}
    // The value is constructed in place.
    template <class... Args> explicit __forceinline Optional(InPlace, const Args&... args) : hasValue(true) { new (&value) T(args...); }
    __forceinline Optional(Optional&& other) : hasValue(other.hasValue) {
        if (other.hasValue) {
            new (&value) T(static_cast<T&&>(other.value));
            other.hasValue = false;
        }
    }
    __forceinline Optional(const Optional& other) : hasValue(other.hasValue) {
        if (other.hasValue)
            new (&value) T(other.value);
    }
    __forceinline ~Optional() {
        if (hasValue) {
            ((Holder*)&value)->Holder::~Holder();
            hasValue = false;
        }
    }
    __forceinline const T& Get() const {
        AssertHasData(hasValue, 0x108);
        if (!hasValue)
            AssertHasData(hasValue, 0x16A);
        return value;
    }
    __forceinline T ValueOr(const T& otherwise) const { return hasValue ? value : otherwise; }

private:
    struct Holder {  // destroys the value in place, without the deleting destructor of T
        T value;
    };
};

// What Optional::Reset checks before it destroys the value.
__forceinline void AssertBeforeReset(const bool& hasData) {
    AssertHasData(hasData, 0x17C);
    if (!hasData) {
        AssertHasData(hasData, 0x164);
        AssertHasData(hasData, 0x16A);
    }
}
}  // namespace bnet
