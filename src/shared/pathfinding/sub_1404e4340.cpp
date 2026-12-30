// name: BinaryWriter::WriteUInt32  // src: GUESS (confidence: medium) (writes a 32-bit value through a cursor at self+0x10, advances by 4, optional byteswap, returns 1)
// Writes a 32-bit value (optionally byte-swapped) through the cursor at obj+0x10 and advances it by 4; returns 1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e4340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e4340_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4340_self) == 0x18, "Struct_1404e4340_self layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_1421a3803;

extern "C" char sub_1404e4340(Struct_1404e4340_self* self /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    if (g_BinaryWriter_flag)
        value = _byteswap_ulong(value);
    unsigned int* cursor = (unsigned int*)self->writeCursor;  // src: GUESS (medium)
    if (cursor) {
        *cursor = value;
        *(unsigned long long*)&self->writeCursor += 4;
        return 1;
    } else {
        // Null cursor: set errno to EINVAL and raise the invalid-parameter handler, but still advance.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        *(unsigned long long*)&self->writeCursor += 4;
        return 1;
    }
}
