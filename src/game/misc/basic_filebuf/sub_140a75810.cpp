// name: std::basic_filebuf<char,std::char_traits<char> >::underflow  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::underflow, vtable sim 0.99)
#include "public_slots.h"
#include "types/basic_filebuf.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417c85d8[];  // MSVCP140.dll ?gptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_10000000000000126_fn)(void* self);
#define sub_10000000000000126 ((sub_10000000000000126_fn) * (void**)import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c85e8[];  // MSVCP140.dll ?egptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_10000000000000128_fn)(void* self);
#define sub_10000000000000128 ((sub_10000000000000128_fn) * (void**)import_egptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)

extern "C" int sub_140a75810(basic_filebuf* self /* src: GUESS (high) */) {
    if (sub_10000000000000126(self)) {
        char* egptr = sub_10000000000000128(self);  // src: GUESS (high) (egptr() result)
        if (sub_10000000000000126(self) < egptr)
            return *(unsigned char*)sub_10000000000000126(self);
    }
    int ch = ((int (*)(void*))(*(StdStreambuf_vtbl**)self)->uflow)(self);  // src: GUESS (medium) (value returned by virtual slot 7); class: GUESS (confidence: medium) (read, not recorded)
    int saved = ch;  // src: GUESS (medium) (copy kept for return)
    if (ch != -1) {
        ((void (*)(void*, int))(*(basic_filebuf_vtbl**)self)->pbackfail)(self, ch);
        return saved;  // src: GUESS (low)
    }
    return ch;  // src: GUESS (low)
}
