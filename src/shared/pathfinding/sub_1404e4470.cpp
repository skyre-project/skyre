// name: WriteQwordEndianSwapped  // src: GUESS (confidence: low) (stores a 64-bit value at a cursor in self+0x10, byteswaps if a global flag is set, then advances the)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e4470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e4470_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4470_self) == 0x18, "Struct_1404e4470_self layout");
}
// sub_1404e4470: conditional-bswap 64-bit store through *(a1+0x10), advance by 8; errno(EINVAL) on null.
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1421a3803;

extern "C" char sub_1404e4470(Struct_1404e4470_self* self /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */) {
    u64 outValue = value;  // src: GUESS (medium)
    if (g_BinaryWriter_flag)
        outValue = _byteswap_uint64(value);
    // self+0x10 holds a write cursor that advances by one 8-byte slot per call
    u64* dst = (u64*)self->writeCursor;  // src: GUESS (medium)
    if (dst) {
        *dst = outValue;
        *(unsigned long long*)&self->writeCursor += 8;
        return 1;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        *(unsigned long long*)&self->writeCursor += 8;
        return 1;
    }
}
