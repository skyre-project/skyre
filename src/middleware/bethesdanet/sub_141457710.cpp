// name: std::vector<0x60>::reserve_141457710  // src: GUESS (confidence: high) (capacity check on a vector-like {begin,_,end} (stride 0x60); grows via std::vector::_Reallocate_141455dd0 or returns sign bit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141457710: capacity check on a vector-like {begin,_,end} (stride 0x60); grows via sub_141455dd0 or returns sign bit.
#include <intrin.h>

extern "C" {
__declspec(noreturn) void std_vector_Xlen_564c0(void);
char* std_vector_Reallocate_55dd0(char** a1, long long a2);
}

extern "C" char* sub_141457710(long long* object /* src: GUESS (low) */, unsigned long long capacity /* src: GUESS (medium) */) {
    long long capacityBytes = object[2] - object[0];
    long long t = __mulh(capacityBytes, 0x2AAAAAAAAAAAAAABLL) >> 4;
    unsigned long long s = (unsigned long long)t >> 63;
    long long q = t + (long long)s;
    if (capacity > (unsigned long long)q) {
        if (capacity > 0xFFFFFFFFFFFFFFFFULL / 0x60ULL)
            std_vector_Xlen_564c0();
        return std_vector_Reallocate_55dd0((char**)object, capacity);
    }
    return (char*)s;
}
