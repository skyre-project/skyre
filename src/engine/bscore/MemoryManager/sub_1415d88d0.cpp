// name: InitAllocatorLookupTables  // src: GUESS (confidence: low) (fills static byte tables with constant patterns 0x05/0x07/0x08/0x09, returns the 0x07 fill value; pu)
// sub_1415d88d0: initialises static byte tables at 0x14369aed0..0x14369afec and returns 0x0707070707070707.
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d88d0_DAT_14369afd0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d88d0_DAT_14369afd0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1415d88d0_DAT_14369afd0) == 0x18, "Struct_1415d88d0_DAT_14369afd0 layout");
}

extern "C" char DAT_14369aed0[];
extern "C" char DAT_14369aeb0[];
extern "C" char DAT_14369aeb4[];
extern "C" char DAT_14369aeb8[];
extern "C" char DAT_14369aebc[];
extern "C" char DAT_14369aec0[];
extern "C" char DAT_14369aec4[];
extern "C" char DAT_14369aec8[];
extern "C" char DAT_14369aecc[];
extern "C" char DAT_14369af60[];
extern "C" char DAT_14369afd0[];
extern "C" char DAT_14369afe8[];
extern "C" char DAT_14369afec[];

extern "C" long long sub_1415d88d0(void) {
    // Fill the large table in 8-qword blocks; the loop writes 2 x 8 qwords, then 2 more.
    unsigned long long* cursor = (unsigned long long*)g_zlib_inflate_data_2;  // src: GUESS (medium)
    u64 fill8 = 0x808080808080808ULL;  // src: GUESS (medium) (repeated byte 0x08)
    u64 loopCount = 2;  // src: GUESS (medium)
    do {
        cursor[0] = fill8;
        cursor[1] = fill8;
        cursor[2] = fill8;
        cursor += 8;
        cursor[-5] = fill8;
        cursor[-4] = fill8;
        cursor[-3] = fill8;
        cursor[-2] = fill8;
        cursor[-1] = fill8;
        --loopCount;
    } while (loopCount);
    cursor[0] = fill8;
    cursor[1] = fill8;
    *(unsigned*)g_zlib_inflate_data = 0x5050505;
    __stosb((unsigned char*)g_zlib_inflate_data_3, 9, 0x70);
    u64 fill7 = 0x707070707070707ULL;  // src: GUESS (medium) (repeated byte 0x07, also the return value)
    *(unsigned long long*)g_zlib_inflate_ptr = fill7;
    ((Struct_1415d88d0_DAT_14369afd0*)g_zlib_inflate_ptr)->unk08 = fill7;
    ((Struct_1415d88d0_DAT_14369afd0*)g_zlib_inflate_ptr)->unk10 = fill7;
    *(unsigned*)g_zlib_inflate_int_8 = 0x8080808;
    *(unsigned*)g_zlib_inflate_int_9 = 0x8080808;
    *(unsigned*)g_zlib_inflate_int = 0x5050505;
    *(unsigned*)g_zlib_inflate_int_2 = 0x5050505;
    *(unsigned*)g_zlib_inflate_int_3 = 0x5050505;
    *(unsigned*)g_zlib_inflate_int_4 = 0x5050505;
    *(unsigned*)g_zlib_inflate_int_5 = 0x5050505;
    *(unsigned*)g_zlib_inflate_int_6 = 0x5050505;
    *(unsigned*)g_zlib_inflate_int_7 = 0x5050505;
    return fill7;
}
