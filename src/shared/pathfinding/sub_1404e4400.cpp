// name: BinaryWriter::WriteDouble  // src: GUESS (confidence: medium) (8-byte write, optional byteswap, errno on null buffer)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e4400_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e4400_self {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4400_self) == 0x18, "Struct_1404e4400_self layout");
}

extern "C" char DAT_1421a3803;
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" char sub_1404e4400(Struct_1404e4400_self* self /* src: GUESS (high) */, u64 bits /* src: GUESS (medium) */) {
    // global flag selects big-endian output
    if (g_BinaryWriter_flag)
        bits = _byteswap_uint64(bits);
    double* dest = (double*)self->writeCursor;  // src: GUESS (medium)
    if (dest) {
        *dest = *(double*)&bits;
        *(unsigned long long*)&self->writeCursor += 8;
        return 1;
    } else {
        // null buffer: set EINVAL and raise invalid-parameter handler
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        *(unsigned long long*)&self->writeCursor += 8;
        return 1;
    }
}
