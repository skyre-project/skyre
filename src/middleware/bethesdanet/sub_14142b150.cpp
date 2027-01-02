// name: std::_Destroy_range<bnet::OwnedPointer>_14142b150  // src: GUESS (confidence: high) (Walks [first,last) in 16-byte records: calls fn(+8) on the qword at +0 if the record is non-null, then zeroes +0)
// Walks [first,last) in 16-byte records: calls fn(+8) on the qword at +0 if the record is non-null, then zeroes +0.
namespace {
struct OwnedValue {
    unsigned long long value;
    void (*release)(unsigned long long) throw(...);
    __forceinline ~OwnedValue() {
        if (release)
            release(value);
        value = 0;
    }
};
}

extern "C" void sub_14142b150(long long a1, OwnedValue* first, OwnedValue* last) throw(...) {
    for (; first != last; ++first) {
        if (first)
            first->~OwnedValue();
    }
}
