// name: LZ4F_isError  // src: GUESS (confidence: high) (Returns whether size_t code exceeds 0xFFFFFFFFFFFFFFED, the standard LZ4 error-range test; comment n)
#include "skd_ints.h"
// sub_1415aebb0 -- LZ4F_isError: codes in the top 18 values of size_t are errors.
extern "C" unsigned long long sub_1415aebb0(u64 code) {
    return code > 0xFFFFFFFFFFFFFFEDull;
}
