// name: bnet::_impl::_detail::FixedString<char,1800,1,0,bnet::_impl::StdAllocator<char> >::format  // src: FO4_PDB (bnet::_impl::_detail::FixedString<char,1800,1,0,bnet::_impl::StdAllocator<char> >::format, obj , grow rv6 G1)
// sub_141301390: variadic forwarder; passes &a2+8 (first vararg home) as va cursor to sub_1413015c0, returns a1.
extern "C" int FixedString_FormatV(long long* self, const char* format, char* arguments);  // 1413015c0

extern "C" long long sub_141301390(long long* object /* src: GUESS (low) */, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + 8;
    FixedString_FormatV(object, format, va);
    return (long long)object;
}
