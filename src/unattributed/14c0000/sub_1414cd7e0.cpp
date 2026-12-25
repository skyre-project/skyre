// name: BTreeNode::ShiftElementsUp  // src: GUESS (confidence: medium) (memmove shifts qword tail up one slot; sole caller is BTreeNode::InsertRecursive)
// sub_1414cd7e0: shift qword array tail up by one slot (memmove of [a2..a3) to +8, then +0x38..+0x40 window), with invalid-param guards.
#include <stddef.h>

extern "C" void crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" void sub_1414cd7e0(long long base /* src: GUESS (medium) */,
                              unsigned int startIndex /* src: GUESS (medium) */,
                              int endIndex /* src: GUESS (medium) */) {
    unsigned int count = (unsigned int)endIndex - startIndex;  // src: GUESS (medium)
    if (count) {
        size_t byteCount = (size_t)count * 8;  // src: GUESS (medium)
        long long srcPtr = base + 8LL * startIndex;  // src: GUESS (medium)
        if (byteCount) {
            // Guard: null or -8 address is rejected as invalid parameter.
            if (srcPtr == -8LL || srcPtr == 0) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                crt_memmove((void*)(srcPtr + 8), (const void*)srcPtr, byteCount);
            }
        }
        if (byteCount) {
            // Guard: window at -0x40/-0x38 is rejected as invalid parameter.
            if (srcPtr == -0x40LL || srcPtr == -0x38LL) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                crt_memmove((void*)(srcPtr + 0x40), (const void*)(srcPtr + 0x38), byteCount);
            }
        }
    }
}
