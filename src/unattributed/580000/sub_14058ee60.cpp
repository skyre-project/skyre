// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees begin buffer via allocator, zeroes begin/end/capacity pointers, handles large-block header)
#include "skd_ints.h"

namespace {
// Struct_14058ee60_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058ee60_vec {
    long long beginPtr;                    // 00  src: GUESS (low)
    long long last;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058ee60_vec) == 0x18, "Struct_14058ee60_vec layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// sub_14058ee60: std::vector<CHN*> destructor body (free begin buffer, zero begin/end/cap)
extern "C" __int64 sub_14058ee60(Struct_14058ee60_vec* vec /* src: GUESS (high) */) {
    __int64 beginPtr = vec->beginPtr;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low)
    if (beginPtr) {
        // Large blocks store the original allocation pointer just before the buffer.
        if (((vec->capacityEnd - beginPtr) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
            // Validate the stored header offset before trusting it; failure is noreturn.
            if ((unsigned __int64)(beginPtr - *(__int64*)(beginPtr - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            beginPtr = *(__int64*)(beginPtr - 8);
        }
        ((void (*)(__int64))operator_delete_sized)(beginPtr);
        result = 0;
        vec->beginPtr = 0;
        vec->last = 0;
        vec->capacityEnd = 0;
    }
    return result;
}
