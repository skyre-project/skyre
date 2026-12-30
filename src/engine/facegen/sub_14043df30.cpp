// name: FreeArrayBuffer  // src: GUESS (confidence: medium) (frees begin pointer after unwinding large-block header at begin-8, then zeroes begin/end/cap fields)
#include "skd_ints.h"
// sub_14043df30: release a 3-pointer buffer (begin/end/cap); unwind large-block header, free, zero fields.

namespace {
// Struct_14043df30_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043df30_buf {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043df30_buf) == 0x18, "Struct_14043df30_buf layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" long long sub_14043df30(Struct_14043df30_buf* buf /* src: GUESS (medium) */) {
    long long begin = buf->begin;  // src: GUESS (medium) begin pointer of the buffer
    s64 ret = 0;  // src: GUESS (low)
    if (begin) {
        // large blocks store their original allocation pointer just before the data
        if (((buf->capacityEnd - begin) & ~3LL) >= 0x1000) {
            if ((unsigned long long)(begin - *(long long*)(begin - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            begin = *(long long*)(begin - 8);
        }
        ((void (*)(long long))operator_delete_sized)(begin);
        ret = 0;
        buf->begin = 0;
        buf->end = 0;
        buf->capacityEnd = 0;
    }
    return ret;  // src: GUESS (low)
}
