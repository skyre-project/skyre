// name: ReleaseBuffer  // src: GUESS (confidence: low) (frees a {begin,end,cap} buffer via sized delete, handles aligned-alloc header, zeroes pointers)
#include "skd_ints.h"
// sub_140427780: release a std::vector-style buffer {begin,end,cap} through a sized delete
// (blocks >= 0x1000 bytes carry an aligned-alloc header: recover the real pointer, size += 0x27),
// then zero the three pointers. Returns 0.

namespace {
// Struct_140427780_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140427780_buf {
    long long entries;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140427780_buf) == 0x18, "Struct_140427780_buf layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" long long sub_140427780(Struct_140427780_buf* buf /* src: GUESS (medium) */) {
    long long begin = buf->entries;  // src: GUESS (high)
    s64 result;  // src: GUESS (medium)
    if (begin) {
        unsigned long long size = buf->capacityEnd - begin;  // src: GUESS (high)
        if (size >= 0x1000) {
            // Large blocks store the real allocation pointer 8 bytes before the user pointer.
            long long header = *(long long*)(begin - 8);  // src: GUESS (medium)
            size += 0x27;
            if ((unsigned long long)(begin - header - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            begin = header;
        }
        operator_delete_sized((void*)begin, size);
        result = 0;
        buf->entries = 0;
        buf->entriesEnd = 0;
        buf->capacityEnd = 0;
    }
    return result;
}
