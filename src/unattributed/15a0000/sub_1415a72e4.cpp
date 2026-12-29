// name: __std_swap_ranges_trivially_swappable  // src: GUESS (confidence: medium) (MSVC STL swap-ranges wrapper; forwards to a worker and returns dest+count, the end iterator)
// __std_swap_ranges_trivially_swappable: forwards args to sub_1415a7318, returns a3 + (a2 - a1)
extern "C" __int64 crt_std_swap_ranges_trivially_swappable_noalias(__int64 first, __int64 last, __int64 other);  // 1415a7318

extern "C" __int64 sub_1415a72e4(__int64 first /* src: GUESS (medium) */, __int64 last /* src: GUESS (medium) */, __int64 dest /* src: GUESS (medium) */) {
    crt_std_swap_ranges_trivially_swappable_noalias(first, last, dest);
    return dest + (last - first);
}
