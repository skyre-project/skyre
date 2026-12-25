// name: std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::pbackfail  // src: FO4_PDB (std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::pbackfail, grow rv6 G2)
// sub_14013a950: std::basic_filebuf<char>::pbackfail
#include <stdint.h>

namespace {
struct FilebufView {
    char pad00[0x18];
    char** pfirst;  // +0x18 (_IGfirst)
    char pad20[0x18];
    char** pnext;  // +0x38 (_IGnext)
    char pad40[0x10];
    int* pcount;  // +0x50 (_IGcount)
    char pad58[0x18];
    unsigned char state;  // +0x70 (_Mystate)
};
}  // namespace

extern "C" int sub_14013a950(FilebufView* self, int c) {
    char* cur = *self->pnext;
    if (cur != nullptr && *self->pfirst < cur &&
        (c == -1 || (char)c == cur[-1] || (self->state & 2) == 0)) {
        ++*self->pcount;
        --*self->pnext;
        if (c != -1)
            **self->pnext = (char)c;
        return c == -1 ? 0 : c;
    }
    return -1;
}
