// name: bnet::_impl::_detail::FixedString<char,1800,1,0,bnet::_impl::StdAllocator<char> >::format  // src: FO4_PDB (bnet::_impl::_detail::FixedString<char,1800,1,0,bnet::_impl::StdAllocator<char> >::format, obj , grow rv6 G1)
// sub_141301390: variadic forwarder; passes &a2+8 (first vararg home) as va cursor to sub_1413015c0, returns a1.
extern "C" int FixedString_FormatV(long long* a1, const char* a2, char* a3);  // 1413015c0

extern "C" long long sub_141301390(long long* object /* src: GUESS (low) */, const char* a2, ...) {
    char* va = (char*)&a2 + 8;
    FixedString_FormatV(object, a2, va);
    return (long long)object;
}
