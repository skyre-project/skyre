// name: LZ4_resetStreamState  // src: COMMUNITY (CrashLogger; the code agrees: alignment check, memset 0x4020, store input buffer)
#include "skd_ints.h"

namespace {
// Struct_1415b6210_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415b6210_buffer {
    unsigned char _pad_0[0x4010];
    long long unk4010;  // 4010
};
static_assert(sizeof(Struct_1415b6210_buffer) == 0x4018, "Struct_1415b6210_buffer layout");
}
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" __int64 sub_1415b6210(Struct_1415b6210_buffer* buffer /* src: GUESS (medium) */, s64 value /* src: GUESS (low) */) {
    // Bail out unless the buffer is 4-byte aligned.
    if (((unsigned char)(unsigned __int64)buffer & 3) != 0)
        return 1;
    crt_memset(buffer, 0, 0x4020u);
    buffer->unk4010 = value;
    return 0;
}
