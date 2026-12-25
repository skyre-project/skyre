// name: std::basic_filebuf<char,std::char_traits<char> >::seekoff  // src: FO4_PDB (std::basic_filebuf<char,std::char_traits<char> >::seekoff, vtable sim 0.90)
// sub_140a75280: std::streambuf-style seekoff over a FILE* at this+0x80; writes fpos into out-param.
#include "types/basic_filebuf.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

typedef long long fpos_t;

extern "C" char DAT_1417c85d8[];  // MSVCP140.dll ?gptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_10000000000000126_fn)(void*);
#define sub_10000000000000126 ((sub_10000000000000126_fn) * (void**)import_gptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c9098[];  // api-ms-win-crt-stdio-l1-1-0.dll _fseeki64
typedef int (*sub_100000000000001de_fn)(void*, long long, int);
#define sub_100000000000001de ((sub_100000000000001de_fn) * (void**)import_fseeki64)
extern "C" char DAT_1417c9050[];  // api-ms-win-crt-stdio-l1-1-0.dll fgetpos
typedef int (*sub_100000000000001d5_fn)(void*, fpos_t*);
#define sub_100000000000001d5 ((sub_100000000000001d5_fn) * (void**)import_fgetpos)
extern "C" char* std_basic_filebuf_char_std_char_traits_char_Reset_back(basic_filebuf*);  // 140a74e00

extern "C" fpos_t* sub_140a75280(basic_filebuf* self /* src: GUESS (high) */, fpos_t* out /* src: GUESS (high) */, ptrdiff_t offset /* src: GUESS (medium) */, int whence /* src: GUESS (medium) */) {
    fpos_t position;  // src: GUESS (medium)
    fpos_t result;  // src: GUESS (medium)
    // Adjust for the one-char pushback buffer when seeking relative to the current position.
    if (sub_10000000000000126(self) == (char*)&self->pushbackChar && whence == 1 && !self->codecvtFacet)
        --offset;
    if (!self->unk80 || !self->_Endwrite() || ((offset || whence != 1) && sub_100000000000001de(self->unk80, offset, whence)) || sub_100000000000001d5(self->unk80, &position)) {
        *out = -1LL;
        result = 0;
    } else {
        std_basic_filebuf_char_std_char_traits_char_Reset_back(self);
        result = *(long long*)&self->conversionState;
        *out = position;
    }
    out[1] = 0;
    out[2] = result;
    return out;  // src: GUESS (low)
}
