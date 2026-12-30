// name: BinaryWriter::WriteUInt16  // src: GUESS (confidence: medium) (writes a 16-bit word at the cursor +0x10, optional global byteswap, advances cursor by 2)
// sub_1404e42d0: conditional-byteswap word write through cursor at +0x10 (null cursor -> errno=EINVAL)
#include "global_names.h"  // global names

namespace {
// Struct_1404e42d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e42d0_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e42d0_self) == 0x18, "Struct_1404e42d0_self layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1421a3803;
extern "C" char sub_1404e42d0(Struct_1404e42d0_self* self /* src: GUESS (medium) */, unsigned short value /* src: GUESS (medium) */) {
    // global flag selects big-endian output
    if (g_BinaryWriter_flag)
        value = (value >> 8) | (value << 8);
    unsigned short* cursor = (unsigned short*)self->writeCursor;  // src: GUESS (high)
    if (cursor) {
        *cursor = value;
        *(long long*)&self->writeCursor += 2;
        return 1;
    }
    // null cursor: set errno to EINVAL and report invalid parameter
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    *(long long*)&self->writeCursor += 2;
    return 1;
}
