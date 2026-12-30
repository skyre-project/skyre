// name: BinaryWriter::WriteUInt32  // src: GUESS (confidence: medium) (writes a dword at a cursor, optional byteswap)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e43a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e43a0_self {
    unsigned char _pad_0[0x10];
    void* buffer;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e43a0_self) == 0x18, "Struct_1404e43a0_self layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1421a3803;

extern "C" char sub_1404e43a0(Struct_1404e43a0_self* self /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    // global flag selects byte order for the written value
    if (g_BinaryWriter_flag)
        value = _byteswap_ulong(value);
    unsigned int* buffer = (unsigned int*)self->buffer;  // src: GUESS (medium)
    if (buffer) {
        *buffer = value;
        *(unsigned long long*)&self->buffer += 4;
        return 1;
    }
    // no buffer: set errno and report invalid parameter, still advance the cursor
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    *(unsigned long long*)&self->buffer += 4;
    return 1;
}
