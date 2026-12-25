// name: std::_Destroy_range<bnet::OwnedPointer>_14142b150  // src: GUESS (confidence: high) (Walks [first,last) in 16-byte records: calls fn(+8) on the qword at +0 if the record is non-null, then zeroes +0)
// Walks [first,last) in 16-byte records: calls fn(+8) on the qword at +0 if the record is non-null, then zeroes +0.
extern "C" void sub_14142b150(long long a1, unsigned long long* first, unsigned long long* last) {
    if (first == last) return;
    try {
        unsigned long long* p = first;
        do {
            if (p) {
                void (*f)(unsigned long long) = (void (*)(unsigned long long))p[1];
                if (f) f(*p);
                *p = 0;
            }
            p += 2;
        } while (p != last);
    } catch (...) {
        throw;
    }
}
