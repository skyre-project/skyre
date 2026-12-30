// name: UninitializedCopyRange  // src: GUESS (confidence: medium) (loops copy-constructing 0x20-byte records from [a1,a2 into a3, returns the advanced output pointer, )
// Loops sub_14010cbc0 over [a1,a2) writing 0x20-byte records to a3, then finalizes via sub_14010ea70; returns advanced a3.
typedef unsigned long long u64;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70

extern "C" long long* sub_14011b850(long long* begin /* src: GUESS (medium) */, long long* srcEnd /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */, long long* allocator /* src: GUESS (medium) */) {
    long long* i = begin;
    if (i != srcEnd) {
        do {
            std_string_ctor_0cbc0((u64*)object, (u64*)i);
            object += 4;
            i += 4;
        } while (i != srcEnd);
    }
    DestroyStringRange(object, object);
    return object;
}
