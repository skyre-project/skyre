// name: bnet::MakeErrorResult_0003000000000000_1412f1310  // src: GUESS (confidence: medium) (makes the result of an operation that fails at once with this error number)
// sub_1412f1310: forwards (a1, 0x3000000000000, a2) to sub_1412f11d0 and returns a1.
#include <windows.h>
extern "C" void* bnet_MakeFailedOperation(void* self, unsigned long long tag, void* arg);  // 1412f11d0
extern "C" void* sub_1412f1310(void* a1, void* a2) {
    bnet_MakeFailedOperation(a1, 0x3000000000000ULL, a2);
    return a1;
}
