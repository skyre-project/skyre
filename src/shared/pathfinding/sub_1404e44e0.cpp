// name: Stream_WriteFloat  // src: GUESS (confidence: medium) (writes float bits to a write cursor at stream+0x10, optionally byteswapped by a global flag)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e44e0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e44e0_stream {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e44e0_stream) == 0x18, "Struct_1404e44e0_stream layout");
}

extern "C" char DAT_1421a3803;
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" char sub_1404e44e0(Struct_1404e44e0_stream* stream /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    unsigned int bits = *(unsigned int*)&value;  // src: GUESS (medium) raw float bits
    if (g_BinaryWriter_flag)
        bits = _byteswap_ulong(bits);  // global flag selects byte order
    unsigned int* dst = (unsigned int*)stream->writeCursor;  // src: GUESS (medium) write cursor
    if (dst) {
        *dst = bits;
        *(char**)&stream->writeCursor += 4;
        return 1;
    }
    *_errno() = 0x16;  // EINVAL on null cursor
    _invalid_parameter_noinfo();
    *(char**)&stream->writeCursor += 4;
    return 1;
}
