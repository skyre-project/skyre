// name: InitGlobalPointerTable  // src: GUESS (confidence: low) (CRT .XCU initialiser copying ten qwords from one global table to another, no callers)
// sub_1400f09d0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
extern "C" char DAT_1420d32a8[];
extern "C" char DAT_1420d32b0[];
extern "C" char DAT_1420d32b8[];
extern "C" char DAT_1420d32c0[];
extern "C" char DAT_1420d32c8[];
extern "C" char DAT_1420d32d0[];
extern "C" char DAT_1420d32d8[];
extern "C" char DAT_1420d32e0[];
extern "C" char DAT_1420d32e8[];
extern "C" char DAT_1420d32f0[];
extern "C" char DAT_1433407c0[];
extern "C" char DAT_1433407c8[];
extern "C" char DAT_1433407d0[];
extern "C" char DAT_1433407d8[];
extern "C" char DAT_1433407e0[];
extern "C" char DAT_1433407f0[];
extern "C" char DAT_1433407f8[];
extern "C" char DAT_143340800[];
extern "C" char DAT_143340808[];
extern "C" char DAT_143340810[];

extern "C" unsigned long long sub_1400f09d0() {
    u64 rax = 0;
    rax = *(unsigned long long*)DAT_1420d32a8;
    *(unsigned long long*)DAT_1433407c0 = rax;
    rax = *(unsigned long long*)DAT_1420d32b0;
    *(unsigned long long*)DAT_1433407c8 = rax;
    rax = *(unsigned long long*)DAT_1420d32b8;
    *(unsigned long long*)DAT_1433407d0 = rax;
    rax = *(unsigned long long*)DAT_1420d32c0;
    *(unsigned long long*)DAT_1433407d8 = rax;
    rax = *(unsigned long long*)DAT_1420d32c8;
    *(unsigned long long*)DAT_1433407e0 = rax;
    rax = *(unsigned long long*)DAT_1420d32d0;
    *(unsigned long long*)DAT_1433407f0 = rax;
    rax = *(unsigned long long*)DAT_1420d32d8;
    *(unsigned long long*)DAT_1433407f8 = rax;
    rax = *(unsigned long long*)DAT_1420d32e0;
    *(unsigned long long*)DAT_143340800 = rax;
    rax = *(unsigned long long*)DAT_1420d32e8;
    *(unsigned long long*)DAT_143340808 = rax;
    rax = *(unsigned long long*)DAT_1420d32f0;
    *(unsigned long long*)DAT_143340810 = rax;
    return rax;
}
