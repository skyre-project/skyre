// name: std::basic_streambuf<char>::overflow  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::basic_streambuf<char>::overflow(int_type c): put-area fast path, then codecvt/fwrite/fputc slow path.
#include "types/basic_filebuf.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140a74f70_facet: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74f70_facet;

extern "C" char DAT_1417c85e0[];  // MSVCP140.dll ?pptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_10000000000000127_fn)(void* sb);
#define sub_10000000000000127 ((sub_10000000000000127_fn) * (void**)import_pptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c8600[];  // MSVCP140.dll ?epptr@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_1000000000000012b_fn)(void* sb);
#define sub_1000000000000012b ((sub_1000000000000012b_fn) * (void**)import_epptr_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c8618[];  // MSVCP140.dll ?_Pninc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAAPEADXZ
typedef char* (*sub_1000000000000012e_fn)(void* sb);
#define sub_1000000000000012e ((sub_1000000000000012e_fn) * (void**)import_Pninc_basic_streambuf_DU_char_traits_D_std_std_IEAAPEADXZ)
extern "C" char DAT_1417c85f8[];  // MSVCP140.dll ?setg@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAAXPEAD00@Z
typedef void (*sub_1000000000000012a_fn)(void* sb, char* eb, char* g, char* eg);
#define sub_1000000000000012a ((sub_1000000000000012a_fn) * (void**)import_setg_basic_streambuf_DU_char_traits_D_std_std_IEAAXPEAD00_Z)
extern "C" char DAT_1417c85d0[];  // MSVCP140.dll ?eback@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEBAPEADXZ
typedef char* (*sub_10000000000000125_fn)(void* sb);
#define sub_10000000000000125 ((sub_10000000000000125_fn) * (void**)import_eback_basic_streambuf_DU_char_traits_D_std_std_IEBAPEADXZ)
extern "C" char DAT_1417c8728[];  // MSVCP140.dll ?out@?$codecvt@DDU_Mbstatet@@@std@@QEBAHAEAU_Mbstatet@@PEBD1AEAPEBDPEAD3AEAPEAD@Z
typedef int (*sub_10000000000000150_fn)(void* cvt, void* st, char* from, char* from_end, char** from_next, char* to, char* to_end, char** to_next);
#define sub_10000000000000150 ((sub_10000000000000150_fn) * (void**)import_out_codecvt_DDU_Mbstatet_std_QEBAHAEAU_Mbstatet_PEBD1AEAPEBDPEAD3AEAPEAD_Z)
extern "C" char DAT_1417c90a0[];  // api-ms-win-crt-stdio-l1-1-0.dll fwrite
typedef size_t (*sub_100000000000001df_fn)(const void* buf, size_t sz, size_t n, void* fp);
#define sub_100000000000001df ((sub_100000000000001df_fn) * (void**)import_fwrite)
extern "C" char DAT_1417c9058[];  // api-ms-win-crt-stdio-l1-1-0.dll fputc
typedef int (*sub_100000000000001d6_fn)(int ch, void* fp);
#define sub_100000000000001d6 ((sub_100000000000001d6_fn) * (void**)import_fputc)

extern "C" int sub_140a74fc0(basic_filebuf* self /* src: GUESS (medium) */, unsigned int c /* src: GUESS (high) */) {
    basic_filebuf* sb = self;  // src: GUESS (medium) (streambuf base, fields at 0x68..0x90)
    char ch_byte;  // src: GUESS (medium) (narrow char staged for codecvt input)
    char from_end[7];  // src: GUESS (medium) (codecvt from_end sentinel buffer)
    char out_buf[32];  // src: GUESS (medium) (codecvt output buffer)
    char out_end[16];  // src: GUESS (medium) (codecvt output buffer end)
    char* out_next;  // src: GUESS (medium) (codecvt to_next result)
    char* from_next;  // src: GUESS (medium) (codecvt from_next result)
    int status;  // src: GUESS (medium) (codecvt out() result)
    if (c == 0xFFFFFFFF)
        return 0;
    if (sub_10000000000000127(self)) {
        char* pp_end = sub_1000000000000012b(self);  // src: GUESS (medium) (epptr of put area)
        if (sub_10000000000000127(self) < pp_end) {
            *sub_1000000000000012e(self) = c;
            return c;
        }
    }
    if (!self->unk80)
        return -1;
    if (sub_10000000000000125(self) == (char*)&sb->pushbackChar)
        sub_1000000000000012a(self, (char*)self->savedGetBegin, (char*)self->savedGetBegin, (char*)self->savedGetEnd);
    Opaque_140a74f70_facet* cvt = (Opaque_140a74f70_facet*)self->codecvtFacet;  // src: GUESS (medium) (codecvt facet pointer)
    if (!cvt) {
        int rc = sub_100000000000001d6((char)c, self->unk80);  // src: GUESS (medium) (fputc result)
        if (rc != -1)
            return c;
        return -1;
    }
    ch_byte = c;
    status = sub_10000000000000150(cvt, &sb->conversionState, &ch_byte, from_end, &from_next, out_buf, out_end, &out_next);
    if (status < 0)
        return -1;
    if (status <= 1) {
        size_t written;  // src: GUESS (medium) (bytes converted for fwrite)
        if (out_next == out_buf || (written = out_next - out_buf, written == sub_100000000000001df(out_buf, 1, written, self->unk80))) {
            sb->needsUnshift = 1;
            if (from_next != &ch_byte)
                return c;
        }
        return -1;
    }
    if (status != 3)
        return -1;
    int put_rc = sub_100000000000001d6(ch_byte, self->unk80);  // src: GUESS (medium) (fputc result)
    if (put_rc != -1)
        return c;
    return -1;
}
