// name: FreeAlignedVectorBuffer  // src: GUESS (confidence: medium) (frees the {begin,end,cap} buffer via aligned-alloc back-pointer, then zeroes all three fields)
// Frees the buffer held in a vector-like {begin,end,cap} triple (aligned-alloc aware) and zeroes it.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_141605350_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141605350_vec {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141605350_vec) == 0x18, "Struct_141605350_vec layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" __int64 sub_141605350(__int64 unused /* src: GUESS (high) */, Struct_141605350_vec* vec /* src: GUESS (medium) */) {
    __int64 begin = vec->begin;  // src: GUESS (medium)
    s64 retval;  // src: GUESS (high)
    if (begin) {
        // Over-aligned allocations store the original pointer just before the block.
        if (((vec->capacityEnd - begin) & ~(__int64)7) >= 0x1000) {
            if ((unsigned __int64)(begin - *(__int64*)(begin - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            begin = *(__int64*)(begin - 8);
        }
        ((void (*)(__int64))operator_delete_sized)(begin);
        retval = 0;
        vec->begin = 0;
        vec->end = 0;
        vec->capacityEnd = 0;
    }
    return retval;  // src: GUESS (low)
}
