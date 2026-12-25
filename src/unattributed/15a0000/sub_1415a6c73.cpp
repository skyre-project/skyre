// name: std::basic_streambuf<char,std::char_traits<char> >::_Lock  // src: FO4_PDB (std::basic_streambuf<char,std::char_traits<char> >::_Lock, obj , grow rv6 G2)
// sub_1415a6c73: IAT jump thunk for std::basic_streambuf<char>::_Lock -- through its IAT slot DAT_1417c8678
// (aliased to __imp_?_Lock@?$basic_streambuf@...@std@@UEAAXXZ); `__imp_sub_1415a6c73` was no import at all.
#include "types/basic_stringbuf.h"
#include "global_names.h"  // global names
extern "C" void (*DAT_1417c8678)(void*);

extern "C" void sub_1415a6c73(basic_stringbuf* self) {
    import_Lock_basic_streambuf_DU_char_traits_D_std_std_UEAAXXZ(self);
}
