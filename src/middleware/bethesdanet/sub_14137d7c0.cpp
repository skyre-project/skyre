// name: bnet::_impl::_detail::FixedString<char,500,1,1,bnet::_impl::StdAllocator<char> >::Append  // src: FO4_PDB (bnet::_impl::_detail::FixedString<char,500,1,1,bnet::_impl::StdAllocator<char> >::Append, obj , grow rv6 G1)
// Adds a text to a fixed string of 500 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<500>;

extern "C" void FixedString_WarnUnless_7de80(String* self, bool condition, const char* message);  // 14137de80: WarnUnless
extern "C" int crt_memcpy_s_7ef70(void* to, size_t room, const void* from, size_t size);  // 14137ef70: memcpy_s

extern "C" void sub_14137d7c0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_7de80, crt_memcpy_s_7ef70});
}
