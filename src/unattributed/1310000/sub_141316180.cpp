// name: sort_fixed_array  // src: GUESS (confidence: medium) (std::sort entry handing [begin, end) to the introsort body)
// sub_141316180 -- sort the records of a fixed array ({count, 16-byte records}) by key: std::sort's entry, which
// hands [begin, end) and the ideal-depth count to the introsort body sub_141313d40. The predicate object is empty;
// retail passes the byte in its own home slot.
namespace {
struct Rec {
    const char* key;
    long long val;
};
}

extern "C" long long std_Sort_unchecked_bnet_CountryName(Rec* first, Rec* last, long long ideal, unsigned char pred);  // 141313d40

extern "C" long long sub_141316180(void* pred_tmp /* src: GUESS (low) */, unsigned long long* arr /* src: GUESS (medium) */) {
    (void)pred_tmp;
    Rec* first = (Rec*)(arr + 1);  // src: GUESS (medium)
    unsigned long long count = *arr;  // src: GUESS (medium)
    return std_Sort_unchecked_bnet_CountryName(first, first + count, ((long long)count << 4) >> 4, 0);
}
