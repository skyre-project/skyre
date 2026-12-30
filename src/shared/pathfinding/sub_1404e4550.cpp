// name: BufferWriter::WriteUInt32  // src: GUESS (confidence: low) (writes a 32-bit value through a pointer at self+0x10, byte-swaps under a global endian flag, then ad)
// sub_1404e4550: conditional byte-swapped 32-bit store to *(self+0x10), advance by 4; null -> errno=EINVAL.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e4550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e4550_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4550_self) == 0x18, "Struct_1404e4550_self layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1421a3803;

extern "C" char sub_1404e4550(Struct_1404e4550_self* self /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    unsigned int* dest;  // src: GUESS (medium)
    // DAT_1421a3803 is a global flag that selects big-endian output
    if (g_BinaryWriter_flag)
        value = _byteswap_ulong(value);
    dest = (unsigned int*)self->writeCursor;
    if (dest) {
        *dest = value;
        *(long long*)&self->writeCursor += 4;
        return 1;
    } else {
        // null destination: set errno to EINVAL and report invalid parameter
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        *(long long*)&self->writeCursor += 4;
        return 1;
    }
}
