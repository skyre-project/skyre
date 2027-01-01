// name: std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::`scalar deleting destructor'  // src: FO4_PDB (std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::`scalar deleting destructor', vtable sim 0.67)
// sub_14013acf0: call sub_14013ab60(a1); if (a2 & 1) call sub_1415a743c(a1, 0x78); return a1
#include "types/basic_stringbuf.h"
extern "C" void std_basic_stringbuf_char_dtor(basic_stringbuf* p);  // 14013ab60
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char* sub_14013acf0(basic_stringbuf* self, unsigned flags /* src: GUESS (medium) */) {
    std_basic_stringbuf_char_dtor(self);
    if ((flags & 1) != 0)
        operator_delete_sized((char*)self, 0x78);
    return (char*)self;
}
