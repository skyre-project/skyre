// name: std::basic_filebuf<char,std::char_traits<char> >::pbackfail  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::pbackfail, vtable sim 0.86)
// sub_140a75160: streambuf putback/sputbackc-style helper (gptr/eback/egptr/setg/ungetc via indirect slots).
#include "types/basic_filebuf.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a75160_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a75160_self {
    unsigned char _pad_0[0x7];
    unsigned char unk07;  // 07
};
}
extern "C" char* (*DAT_1417c85d8)(void*);
extern "C" char* (*DAT_1417c85d0)(void*);
extern "C" char* (*DAT_1417c85e8)(void*);
extern "C" void (*DAT_1417c85f8)(void*, char*, char*, char*);
extern "C" int (*DAT_1417c90b0)(int, void*);

extern "C" int sub_140a75160(basic_filebuf* self /* src: GUESS (medium) */, unsigned int ch /* src: GUESS (medium) */) {
    // Fast path: step back one char in the get area if it matches the requested char.
    if (import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self)) {
        char* eback = import_eback_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self);  // src: GUESS (medium)
        if (eback < import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self) &&
            (ch == 0xFFFFFFFFu || ((Struct_140a75160_self*)(import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self)))[-1].unk07 == ch)) {
            ++*(int*)self->getCountPointer;
            --*(long long*)self->getNextPointer;
            if (ch == 0xFFFFFFFFu)
                return 0;
            return ch;
        }
    }
    void* file = self->unk80;  // src: GUESS (low)
    if (!file || ch == 0xFFFFFFFFu)
        return -1;
    if (self->codecvtFacet == nullptr && import_ungetc((unsigned char)ch, file) != -1)
        return ch;
    // Fallback: stash the char in the reserve slot and reset the get area around it.
    char* slot = (char*)&self->pushbackChar;  // src: GUESS (low)
    if (import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self) == slot)
        return -1;
    *slot = ch;
    if (import_eback_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self) != slot) {
        self->savedGetBegin = import_eback_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self);
        self->savedGetEnd = import_egptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ(self);
    }
    import_setg_basic_streambuf_DU_char_traits_D_std_std_IEAAXPEAD00_Z(self, (char*)&self->pushbackChar, (char*)&self->pushbackChar, (char*)&self->needsUnshift);
    return ch;
}
