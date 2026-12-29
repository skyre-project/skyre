// name: std::vector<bnet::TransferEntry>::reserve  // src: GUESS (confidence: high) (makes the block larger when needed; throws the length error when it is too much)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
extern "C" long long std_vector_bnet_TransferEntry_Reallocate(long long* a1, long long capacity);  // 141417050
extern "C" __declspec(noreturn) void std_vector_Xlen_17110();
extern "C" unsigned __int64 sub_1414171f0(long long* object /* src: GUESS (low) */, unsigned __int64 count /* src: GUESS (low) */) {
    long long capacityBytes = object[2] - object[0];
    unsigned __int64 result = (unsigned __int64)__mulh(capacityBytes, 0x2E8BA2E8BA2E8BA3LL) >> 63;
    if (count > (unsigned __int64)(capacityBytes / 0xB0)) {
        if (count > 0x1745D1745D1745DULL)
            std_vector_Xlen_17110();
        return (unsigned __int64)std_vector_bnet_TransferEntry_Reallocate(object, (long long)count);
    }
    return result;
}
