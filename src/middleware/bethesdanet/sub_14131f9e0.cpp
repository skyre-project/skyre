// name: bnet::MakeErrorResult_0003000000000000_14131f9e0  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_14131f9e0: calls sub_14131f4d0(a1, 0x3000000000000, a2) and returns a1.
#include <windows.h>
extern "C" void bnet_MakeOperation_AndQueueCallback_1f4d0(void*, long long, void*);  // 14131f4d0
extern "C" void* sub_14131f9e0(void* a1, void* a2) {
    bnet_MakeOperation_AndQueueCallback_1f4d0(a1, 0x3000000000000LL, a2);
    return a1;
}
